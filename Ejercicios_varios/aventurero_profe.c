#include <math.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NOMBRE 50
#define MAX_TIPO 30
#define MAX_ITEMS 100
#define PESO_MAXIMO 50.f

typedef struct {
  char nombre[MAX_NOMBRE];
  char tipo[MAX_TIPO];
  int valor;
  float peso;
  int rareza;
  bool activo;
} Item;

// Criterios de ordenamiento:
typedef enum { ORD_TIPO = 1, ORD_RAREZA = 2 } criterio_t;

// Definición de tipos de items
const char *TIPOS[] = {"Arma", "Armadura", "Libro", "Pocion"};
const int CANT_TIPOS = sizeof(TIPOS) / sizeof(*TIPOS);

// Funciones genéricas de ingreso de datos:
void pedir_texto(const char *msj, char *buff, int tam);
int pedir_entero(const char *msj);
int pedir_entero_entre(const char *msj, int vmin, int vmax);
double pedir_double(const char *msj);
double pedir_double_entre(const char *msj, double vmin, double vmax);
void reportar_error(const char *msj);
void mostrar_info(const char *msj);
void esperar_enter();

// Funciones para el menú
int menu();
void agregar_item(Item inv[], int tam);
void inicializar_inventario(Item inv[], int tam);
int listar_items(Item inv[], int tam);
void buscar_por_nombre(Item inv[], int tam);
void mostrar_por_tipo(Item inv[], int tam);
void mostrar_valor_inventario(Item inv[], int tam);
void dar_de_baja(Item inv[], int tam);
void ordenar_inventario(Item inv[], int tam);

// Funciones que manejan el inventario (arreglo de items)
void mostrar_item(Item *i);
int contrar_activos(Item inv[], int tam);
void mostrar_tipos();
bool cargar_item(Item inv[], int tam, int pos, const char *nom,
                 const char *tipo, int valor, float peso, int rareza);
float calcular_peso(Item inv[], int tam);
void listar_por_tipo(Item inv[], int tam, const char *tipo);
int obtener_por_nombre(Item inv[], int tam, const char *nom);
bool baja_item(Item inv[], int tam, int act_n);
void ripplesort_inventario(Item inv[], int tam, criterio_t criterio);

int main() {
  Item inventario[MAX_ITEMS];
  inicializar_inventario(inventario, MAX_ITEMS);
  bool salir = false;

  while (!salir) {
    switch (menu()) {
    case 1:
      agregar_item(inventario, MAX_ITEMS);
      break;
    case 2:
      listar_items(inventario, MAX_ITEMS);
      break;
    case 3:
      buscar_por_nombre(inventario, MAX_ITEMS);
      break;
    case 4:
      mostrar_por_tipo(inventario, MAX_ITEMS);
      break;
    case 5:
      mostrar_valor_inventario(inventario, MAX_ITEMS);
      break;
    case 6:
      dar_de_baja(inventario, MAX_ITEMS);
      break;
    case 7:
      ordenar_inventario(inventario, MAX_ITEMS);
      break;
    case 0:
      salir = true;
      break;
    }
    if (!salir)
      esperar_enter();
  }
  puts("\n=== ¡Adiós aventurero! ===\n");
  return 0;
}

int menu() {
  puts(
      "**********************************************************************\n"
      "*                Gestión del inventario del Aventurero               *\n"
      "**********************************************************************\n"
      "\n"
      "    1. Agregar un item\n"
      "    2. Listar todos los items\n"
      "    3. Buscar item por nombre\n"
      "    4. Listar item por tipo\n"
      "    5. Mostrar valor total\n"
      "    6. Dar de baja un item\n"
      "    7. Ordenar inventario\n"
      "    0. Salir\n");
  return pedir_entero_entre("Ingrese opción: ", 0, 7);
}

void agregar_item(Item inv[], int tam) {
  puts("\n=== Agregar item ===\n");
  int i = 0;
  float peso_actual = calcular_peso(inv, tam);
  if (peso_actual >= PESO_MAXIMO) {
    reportar_error("Ya lleva demasiado de peso.");
    return;
  }
  // busco primer espacio libre (borrado o vacío)
  while (inv[i].activo && i < tam) {
    i++;
  }
  if (i == tam) {
    reportar_error("El inventario está lleno.");
    return;
  }
  char buff_nombre[MAX_NOMBRE];
  pedir_texto("Ingrese nombre: ", buff_nombre, MAX_NOMBRE);
  mostrar_tipos();
  int tipo_n = pedir_entero_entre("Ingrese tipo: ", 1, CANT_TIPOS) - 1;
  char buff_tipo[MAX_TIPO];
  strcpy(buff_tipo, TIPOS[tipo_n]);
  int valor = pedir_entero("Ingrese valor: ");
  float peso =
      pedir_double_entre("Ingrese peso: ", 0., HUGE_VAL); // solo positivos
  if ((peso_actual + peso) > PESO_MAXIMO) {
    reportar_error("No se puede agregar. Peso excede el máximo permitido.");
    return;
  }
  int rareza = pedir_entero_entre("Ingrese rareza (1-5): ", 1, 5);
  if (cargar_item(inv, tam, i, buff_nombre, buff_tipo, valor, peso, rareza)) {
    mostrar_info("Item agregado con éxito.");
  } else {
    reportar_error("No pudo cargarse el item.");
  }
}

int listar_items(Item inv[], int tam) {
  int l = 1;
  float peso = calcular_peso(inv, tam);
  printf("\n=== INVENTARIO (%d/100 items, %.1f/%.1f kg) ===\n\n",
         contrar_activos(inv, tam), peso, PESO_MAXIMO);
  for (int i = 0; i < tam; ++i) {
    if (inv[i].activo){
      printf("%3d. ", l);
      mostrar_item(&inv[i]);
      l++;
    }
  }
  return l;
}

void mostrar_por_tipo(Item inv[], int tam) {
  puts("\n=== Mostrar items por Tipo ===");
  mostrar_tipos();
  int tipo_n = pedir_entero_entre("Ingrese tipo: ", 1, CANT_TIPOS) - 1;
  listar_por_tipo(inv, tam, TIPOS[tipo_n]);
}

void buscar_por_nombre(Item inv[], int tam) {
  char buff[MAX_NOMBRE];
  int index;
  puts("\n=== BUSCAR POR NOMBRE ===\n");
  pedir_texto("Ingrese nombre a buscar: ", buff, tam);
  index = obtener_por_nombre(inv, tam, buff);
  if (index != -1) {
    puts("Item encontrado:");
    mostrar_item(&inv[index]);
  } else {
    printf("[X] No se encuentra \"%s\" en el inventario.", buff);
  }
}

void mostrar_valor_inventario(Item inv[], int tam) {
  int valor_total = 0;
  for (int i = 0; i < tam; ++i) {
    if (inv[i].activo) {
      valor_total += inv[i].valor;
    }
  }
  puts("\n=== Valor total del inventario ===\n");
  printf("El valor total es: $%d\n", valor_total);
}

void dar_de_baja(Item inv[], int tam) {
  int cant_act = listar_items(inv, tam);
  puts("\n=== Baja de item ===\n");
  int baja = pedir_entero_entre(
      "\nIngrese n° a dar de baja (0 para cancelar): ", 0, cant_act);
  if (baja_item(inv, tam, baja - 1)) {
    mostrar_info("Baja exitosa.");
  }
}

void ordenar_inventario(Item inv[], int tam) {
  puts("\n=== Ordenar inventario ===\n\n"
       "Criterio:\n"
       "1. por *Tipo*\n"
       "2. por *Rareza*.\n");
  criterio_t criterio = pedir_entero_entre("Ingrese opcion: ", 1, 2);
  ripplesort_inventario(inv, tam, criterio);
  listar_items(inv, tam);
}

void inicializar_inventario(Item inv[], int tam) {
  for (int i = 0; i < tam; ++i) {
    inv[i].activo = false;
  }
}

int contrar_activos(Item inv[], int tam) {
  int cont = 0;
  for (int i = 0; i < tam; ++i) {
    if (inv[i].activo)
      cont++;
  }
  return cont;
}

void mostrar_tipos() {
  puts("\n== Tipos disponibles ==");
  for (int i = 0; i < CANT_TIPOS; ++i) {
    printf("%2d. %s\n", i + 1, TIPOS[i]);
  }
  putchar('\n');
}

float calcular_peso(Item inv[], int tam) {
  float peso = 0.0;
  for (int i = 0; i < tam; ++i) {
    if (inv[i].activo)
      peso += inv[i].peso;
  }
  return peso;
}

bool cargar_item(Item inv[], int tam, int pos, const char *nom,
                 const char *tipo, int valor, float peso, int rareza) {
  if (pos < 0 || pos >= tam || inv[pos].peso > PESO_MAXIMO)
    return false;
  strcpy(inv[pos].nombre, nom);
  strcpy(inv[pos].tipo, tipo);
  inv[pos].valor = valor;
  inv[pos].peso = peso;
  inv[pos].rareza = rareza;
  return inv[pos].activo = true;
}

void listar_por_tipo(Item inv[], int tam, const char *tipo) {
  int l = 1;
  for (int i = 0; i < tam; ++i) {
    if (inv[i].activo && !strcmp(inv[i].tipo, tipo)) {
      printf("%3d. ", l);
      mostrar_item(&inv[i]);
      l++;
    }
  }
}

int obtener_por_nombre(Item inv[], int tam, const char *nom) {
  int index = -1;
  for (int i = 0; i < tam && index == -1; ++i) {
    if (inv[i].activo) {
      if (!strcmp(inv[i].nombre, nom))
        index = i;
    }
  }
  return index;
}

bool baja_item(Item inv[], int tam, int act_n) {
  bool es_baja = false;
  int l = 0;
  for (int i = 0; i < tam && !es_baja; ++i) {
    if (inv[i].activo) {
      if (l == act_n) {
        inv[i].activo = false;
        es_baja = true;
      }
      l++;
    }
  }
  return es_baja;
}

void ripplesort_inventario(Item inv[], int tam, criterio_t criterio) {
  for (int p = 0; p < tam - 1; p++) {
    for (int i = p + 1; i < tam; i++) {
      if (inv[p].activo && inv[i].activo) {
        bool hay_swap = false;
        if (criterio == ORD_TIPO) {
          int comp = strcmp(inv[p].tipo, inv[i].tipo);
          hay_swap =
              (0 == comp) ? strcmp(inv[p].nombre, inv[i].nombre) > 0 : comp > 0;
        } else if (criterio == ORD_RAREZA) {
          int comp = inv[p].rareza - inv[i].rareza;
          hay_swap =
              (0 == comp) ? strcmp(inv[p].nombre, inv[i].nombre) > 0 : comp < 0;
        }
        if (hay_swap) {
          Item aux = inv[p];
          inv[p] = inv[i];
          inv[i] = aux;
        }
      }
    }
  }
}

void mostrar_item(Item *i) {
  printf("%s [%s] - Valor: %d - Peso: %.1f - Rareza: %d/5\n", //
         i->nombre, i->tipo, i->valor, i->peso, i->rareza);
}

void pedir_texto(const char *msj, char *buff, int tam) {
  printf("%s", msj);
  if (fgets(buff, tam, stdin) != NULL) {
    int len = strlen(buff);
    buff[len - 1] = '\0';
  }
}

double pedir_double(const char *msj) {
  double n;
  char buff[50];
  char *endp;
  do {
    pedir_texto(msj, buff, 50);
    n = strtod(buff, &endp);
  } while (n == 0.0 && buff == endp);
  return n;
}

double pedir_double_entre(const char *msj, double vmin, double vmax) {
  double n = pedir_double(msj);
  while (n < vmin || n > vmax) {
    printf("Fuera de rango, el número debe estar entre %.2f y %.2f.\n", vmin,
           vmax);
    n = pedir_double(msj);
  }
  return n;
}

int pedir_entero(const char *msj) {
  int n;
  char buff[50];
  char *endp;
  do {
    pedir_texto(msj, buff, 50);
    n = strtol(buff, &endp, 10);
  } while (n == 0.0 && buff == endp);
  return n;
}

int pedir_entero_entre(const char *msj, int vmin, int vmax) {
  int n = pedir_entero(msj);
  while (n < vmin || n > vmax) {
    printf("Fuera de rango, el número debe estar entre %d y %d.\n", vmin, vmax);
    n = pedir_entero(msj);
  }
  return n;
}

void reportar_error(const char *msj) { printf("[X] Error: %s\n", msj); }

void mostrar_info(const char *msj) { printf("[!] Info: %s\n", msj); }

void esperar_enter() {
  puts("\nPresione [ENTER] para continuar...");
  getchar();
}
