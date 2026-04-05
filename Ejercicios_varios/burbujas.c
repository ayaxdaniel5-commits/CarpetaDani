/*
void bubble_sort(int arr[], int n, int ascending) {
    if (n <= 1) return;

    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;
        // Después de i iteraciones, los i últimos elementos ya están en su lugar
        for (int j = 0; j < n - 1 - i; ++j) {
            // compara según el orden pedido
            if ( (ascending && arr[j] > arr[j+1]) ||
                 (!ascending && arr[j] < arr[j+1]) ) {
                // swap
                int tmp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = tmp;
                swapped = true;
            }
        }
        // si en una pasada no hubo intercambios, ya está ordenado
        if (!swapped) break;
    }
}


void print_array(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        if (i) putchar(' ');
        printf("%d", arr[i]);
    }
    putchar('\n');
}

*/




/*
void bubble_sort_strings(char *arr[], int n, int ascending) {
    if (n <= 1) return;

    for (int i = 0; i < n - 1; ++i) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - i; ++j) {
            int cmp = strcmp(arr[j], arr[j + 1]);

            if ( (ascending && cmp > 0) || (!ascending && cmp < 0) ) {
                // Intercambio de punteros (no de contenido)
                char *temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

void print_strings(char *arr[], int n) {
    for (int i = 0; i < n; ++i) {
        printf("%s\n", arr[i]);
    }
}

int main(void) {
    char *palabras[] = {
        "limon",
        "manzana",
        "banana",
        "pera",
        "uva"
    };
    int n = sizeof(palabras) / sizeof(palabras[0]);

    printf("Antes del ordenamiento:\n");
    print_strings(palabras, n);

    bubble_sort_strings(palabras, n, 1); // 1 = ascendente
    printf("\nOrden ascendente:\n");
    print_strings(palabras, n);

    bubble_sort_strings(palabras, n, 0); // 0 = descendente
    printf("\nOrden descendente:\n");
    print_strings(palabras, n);

    return 0;
*/