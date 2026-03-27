#include <stdio.h>

// Função de ordenação Quick Sort

int partition(int arr[], int low, int high) {
    int pivot = arr[low]; 
    int i = low;
    int j = high;

    while (i < j) {
        while (arr[i] <= pivot && i < high) {
            i++;
        }
        while (arr[j] > pivot && j > low) {
            j--;
        }
        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[low], &arr[j]); 
    return j;
}


