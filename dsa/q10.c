#include <stdio.h>

int binarySearch(int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == target) return mid;
        else if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int rolls[] = {101, 104, 108, 112, 115, 120};
    int target = 112;
    int pos = binarySearch(rolls, 6, target);

    if (pos != -1) printf("Roll %d found at index %d.\n", target, pos);
    else printf("Roll %d not found.\n", target);
    return 0;
}