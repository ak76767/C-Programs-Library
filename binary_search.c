#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int key = 30;
    int low = 0, high = 4, mid;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            printf("Element found at index %d\n", mid);
            return 0;
        }

        if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf("Element not found\n");
    return 0;
}