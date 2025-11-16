#include <stdio.h>

void selectionSort(int arr[], int n)
{
    int i, j, min_idx;

    for (i = 0; i < n - 1; i++)
    {
        // Assumir o primeiro elemento da parte não ordenada como o mínimo
        min_idx = i;
        // Loop interno para encontrar o índice do menor elemento
        for (j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min_idx])
            {
                min_idx = j;
            }
        }

        // Troca o menor elemento encontrado com o primeiro elemento da parte não ordenada
        // Ocorrendo somente se o índice do mínimo for diferente do indice atual
        if (min_idx != i)
        {
            int temp = arr[min_idx];
            arr[min_idx] = arr[i];
            arr[i] = temp;
        }
    }
}

// Função para imprimir o array
void printArray(int arr[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Exemplo de uso
int main()
{
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Array desordenado: \n");
    printArray(arr, n);

    selectionSort(arr, n);

    printf("Array ordenado: \n");
    printArray(arr, n);

    return 0;
}