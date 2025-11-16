# Algoritimos de Ordenação

## Bubble Sort
O Bubble Sort é um algoritmo de ordenação simples que funciona comparando pares de elementos adjacentes em um array e trocando-os se estiverem na ordem incorreta. Esse processo é repetido até que todo o array esteja ordenado. A implementação básica em C utiliza dois loops aninhados: o loop externo define o número de passagens, e o loop interno realiza as comparações e trocas.

```c
#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j;
    for (i = 0; i < n - 1; i++) {
        // Últimos i elementos já estão no lugar correto
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Troca arr[j] e arr[j + 1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    bubbleSort(arr, n);
    
    printf("Array ordenado: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}
``` 

### Como funciona
* Comparações: O algoritmo percorre o array, comparando cada elemento com o próximo.
* Trocas: Se o elemento atual for maior que o próximo, eles são trocados de posição.
Passagens: Esse processo de varrer e trocar é repetido várias vezes.
* Ordenação: Após cada passagem completa, o maior elemento restante "flutua" para sua posição final no final do array. O processo continua até que nenhuma troca seja necessária em uma passagem completa, indicando que o array está ordenado. 

### Considerações
* Complexidade: É um algoritmo simples, mas ineficiente para grandes conjuntos de dados devido à sua complexidade de tempo no pior caso (\(O(n^{2})\)).
* Uso: É mais útil para fins educacionais ou para ordenar pequenas listas.


## Selection Sort

O Selection Sort em C é um algoritmo de ordenação simples que encontra o menor elemento de uma parte não ordenada do array e o coloca na primeira posição dessa parte. Esse processo se repete até que todo o array esteja ordenado. 

```c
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

```

### Complexidade
* Tempo: \(O(n^{2})\) (tempo quadrático) em todos os casos (melhor, médio e pior). Isso ocorre porque ele sempre precisa percorrer todo o array para encontrar o menor elemento, independentemente de estar ordenado ou não.
* Espaço: \(O(1)\) (complexidade constante). É um algoritmo "in-place" e não requer memória extra para sua execução, pois a ordenação é feita diretamente no array original.

### Uso e vantagens
* Simplicidade: É um dos algoritmos de ordenação mais fáceis de entender e implementar.
* Ideal para dados pequenos: É eficiente o suficiente para conjuntos de dados pequenos e é frequentemente usado para fins didáticos.
* In-place e uso de memória: Não necessita de um vetor auxiliar para a ordenação, o que o torna ideal quando o uso de memória é uma preocupação.
* Número de trocas: Minimiza o número de trocas entre os elementos, o que pode ser útil em situações onde a operação de troca é particularmente custosa. 

### Desvantagens
* Ineficiente para grandes conjuntos de dados: A complexidade de tempo \(O(n^{2})\) torna o Selection Sort muito lento e inadequado para ordenar grandes volumes de dados.
* Não é estável: A implementação clássica do Selection Sort não é um algoritmo estável, o que significa que a ordem relativa de elementos iguais pode mudar após a ordenação. 



## Insertion Sort
O Insertion Sort tem complexidade de tempo \(O(n^{2})\) no pior e caso médio, e \(O(n)\) no melhor caso. É um algoritmo simples, ideal para pequenas coleções de dados ou listas que já estão quase ordenadas, pois é eficiente nesse cenário e não exige memória adicional significativa (\(O(1)\) de complexidade de espaço). 

```c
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

```


### Complexidade
* Melhor caso: \(O(n)\) - Ocorre quando a lista já está ordenada. Apenas uma comparação por elemento é necessária.
* Caso médio e pior caso: \(O(n^{2})\) - Ocorre quando a lista está em ordem reversa ou aleatória. A cada elemento, é necessário comparar e deslocar todos os elementos anteriores até encontrar a posição correta.
* Complexidade de espaço: \(O(1)\) - O algoritmo opera no local, exigindo apenas uma pequena quantidade de memória adicional constante para armazenar o elemento atual.

### Uso prático
* Pequenos conjuntos de dados: É mais rápido para listas pequenas devido à sua baixa sobrecarga (overhead) em comparação com algoritmos mais complexos.
* Dados quase ordenados: É muito eficiente se a lista estiver quase classificada. A complexidade no melhor caso é linear, pois poucos ou nenhum deslocamento é necessário.
* Classificação online: Pode classificar uma lista enquanto ela é construída, adicionando novos elementos de forma ordenada um a um.
* Comparado a outros algoritmos: Embora tenha a mesma complexidade quadrática que o Selection Sort, o Insertion Sort geralmente tem melhor desempenho prático devido a menos trocas e comparações no caso médio, afirma GitHub. No entanto, para grandes conjuntos de dados, algoritmos como Quick Sort e Merge Sort são preferíveis por terem complexidade de tempo \(O(n\log n)\). 