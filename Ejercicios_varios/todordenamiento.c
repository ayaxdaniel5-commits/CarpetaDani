void ripple_sort(int vector[], int tamanyo) {
  // El pívot se inicializa en 0 y se desplaza hasta el
  // anteúltimo elemento.
  for (int pivot = 0; pivot < tamanyo - 1; pivot++) {
    // Luego se compara sucesivamente con los demás elementos,
    // intercambiándolos cuando es necesario.
    for (int i = pivot + 1; i < tamanyo; i++) {
      if (vector[pivot] > vector[i]) { // swap:
        int aux = vector[pivot];
        vector[pivot] = vector[i]; // nuevo valor de pivote
        vector[i] = aux;
      }
    }
  }
}

void ordenamiento_bubble(int vec[],int tam){
    int j, temp;
    for(int i=0;i<tam-1;i++){
        for(j=0;j<tam-i-1;j++){
            if(vec[j]>vec[j+1]){
                //intercambio
                temp=vec[j];
                vec[j]=vec[j+1];
                vec[j+1]=temp;
            }
        }
        j++;
    }
}

int busqueda_binaria (int vector [], int buscado , int tam) {
int izq = 0;
int der = tam - 1;
// Mientras sean válidos los límites:
while (izq <= der) {
// Se calcula el índice de la mitad
int med = (izq + der) / 2;
// Si se encontró el elemento buscado se devuelve el índice:
if (vector[med] == buscado) {
return med;
}
// Se calcula el nuevo límite:
if (buscado < vector[med ]) {
der = med - 1;
} else {
izq = med + 1;
}
}
// Devolver un valor de índice no válido
return -1;
}

void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];       // Elemento actual a insertar
        j = i - 1;

        // Mover los elementos del arreglo que son mayores que key
        // una posición adelante para hacer espacio a key
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}