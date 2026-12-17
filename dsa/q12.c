#include <stdio.h>

int partition(int arr[], int low, int high) {
    int pivot = arr[high], i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            int temp = arr[i]; arr[i] = arr[j]; arr[j] = temp;
        }
    }
    int temp = arr[i + 1]; arr[i + 1] = arr[high]; arr[high] = temp;
    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int prices[] = {499, 1299, 299, 899, 150, 750};
    int n = 6;

    quickSort(prices, 0, n - 1);

    printf("Sorted Prices: ");
    for (int i = 0; i < n; i++) printf("%d ", prices[i]);
    printf("\n");
    return 0;
}