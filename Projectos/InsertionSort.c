#include <stdio.h>

// Função de ordenação Insertion Sort
void insertionSort(int array[], int n) {
    int i, chave, j;

    for (i = 1; i < n; i++) {
        chave = array[i];
        j = i - 1;

        // Move os elementos maiores que 'chave' uma posição para a frente
        while (j >= 0 && array[j] > chave) {
            array[j + 1] = array[j];
            j = j - 1;
        }

        array[j + 1] = chave;
    }
}

// Função para imprimir o array
void imprimirArray(int array[], int tamanho) {
	int i;
    for (i = 0; i < tamanho; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int dados[] = {5, 3, 4, 1,3,4,7,29,30,22,2};
    int tamanho = sizeof(dados) / sizeof(dados[0]);

    printf("Array original: ");
    imprimirArray(dados, tamanho);

    insertionSort(dados, tamanho);

    printf("Array ordenado: ");
    imprimirArray(dados, tamanho);

    return 0;
}


