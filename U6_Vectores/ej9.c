#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_PRODUCTOS 10

// Prototipos
void cargarStock(int stock_inicial[], int stock_actual[]);
void calcularLimites(int stock_inicial[], int punto_pedido[], int tope_reposicion[]);
void generarVentas(int stock_actual[], int ventas[]);
void mostrarReposicion(int stock_actual[], int punto_pedido[], int tope_reposicion[]);
void mostrarMasVendidos(int ventas[]);
void mostrarResumen(int stock_inicial[], int stock_actual[], int punto_pedido[], int tope_reposicion[], int ventas[]);

int main() {
    int stock_inicial[NUM_PRODUCTOS];
    int stock_actual[NUM_PRODUCTOS];
    int punto_pedido[NUM_PRODUCTOS];
    int tope_reposicion[NUM_PRODUCTOS];
    int ventas[NUM_PRODUCTOS];

    srand(time(NULL)); // Inicializar aleatoriedad

    cargarStock(stock_inicial, stock_actual);
    calcularLimites(stock_inicial, punto_pedido, tope_reposicion);
    generarVentas(stock_actual, ventas);
    mostrarReposicion(stock_actual, punto_pedido, tope_reposicion);
    mostrarMasVendidos(ventas);
    mostrarResumen(stock_inicial, stock_actual, punto_pedido, tope_reposicion, ventas);

    return 0;
}

// Carga aleatoria de stock
void cargarStock(int stock_inicial[], int stock_actual[]) {
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        stock_inicial[i] = 10 + rand() % 91;  // Entre 10 y 100
        stock_actual[i] = stock_inicial[i];
    }
}

// Calcula punto de pedido y tope de reposición
void calcularLimites(int stock_inicial[], int punto_pedido[], int tope_reposicion[]) {
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        punto_pedido[i] = stock_inicial[i] * 0.2;
        tope_reposicion[i] = stock_inicial[i] * 1.2;
    }
}

// Genera ventas aleatorias y actualiza stock
void generarVentas(int stock_actual[], int ventas[]) {
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        ventas[i] = rand() % (stock_actual[i] + 1);
        stock_actual[i] -= ventas[i];
    }
}

// Muestra productos que requieren reposición
void mostrarReposicion(int stock_actual[], int punto_pedido[], int tope_reposicion[]) {
    int necesita = 0;
    printf("\n=== Productos que requieren reposición urgente ===\n");
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        if (stock_actual[i] < punto_pedido[i]) {
            printf("Producto_%d - Stock actual: %d, Faltan: %d unidades\n",
                   i + 1, stock_actual[i], tope_reposicion[i] - stock_actual[i]);
            necesita = 1;
        }
    }
    if (!necesita) {
        printf("Todos los productos tienen stock suficiente.\n");
    }
}

// Muestra el o los productos más vendidos
void mostrarMasVendidos(int ventas[]) {
    int max = 0;
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        if (ventas[i] > max) {
            max = ventas[i];
        }
    }

    printf("\n=== Producto(s) más vendido(s) del día ===\n");
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        if (ventas[i] == max) {
            printf("Producto_%d - Vendidas: %d unidades\n", i + 1, ventas[i]);
        }
    }
}

// Muestra resumen final de todos los productos
void mostrarResumen(int stock_inicial[], int stock_actual[], int punto_pedido[], int tope_reposicion[], int ventas[]) {
    printf("\n=== Resumen de productos ===\n");
    for (int i = 0; i < NUM_PRODUCTOS; i++) {
        printf("Producto_%d | Inicial: %d | Actual: %d | Vendido: %d | Pedido: %d | Tope: %d\n",
               i + 1,
               stock_inicial[i],
               stock_actual[i],
               ventas[i],
               punto_pedido[i],
               tope_reposicion[i]);
    }
}
