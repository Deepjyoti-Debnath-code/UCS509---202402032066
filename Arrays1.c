#include <stdio.h>

int main() {
    int arr[] = {4, 7, 2, 9, 4, 1, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int largest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
    }

    printf("Largest number = %d\n", largest);

    return 0;
}