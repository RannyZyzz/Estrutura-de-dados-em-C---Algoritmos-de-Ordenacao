#include <stdio.h>

void insertionSort(int arr[], int n)
{
    int i, key, j;
    // loop principal: percorre o array a partir do segundo elemento
    for (i = 1; i < n; i++)
    {
        key = arr[i]; // pega elemento atual para ser inserido
        j = i - 1;    // define  o índice do último elemento da sub-lista ordenada

        // loop interno: move elementos da sub-lista ordenada que são maiores que 'key'
        // para uma posição à frente de sua posição atual.

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        // Insere o 'key' na posição correta
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Array desordenado: \n");
    printArray(arr, n);

    insertionSort(arr, n);
    printf("Array ordenado:\n");
    printArray(arr, n);
    return 0;
}