#include <stdio.h>

int main() {
    int arr[] = {4, 7, 2, 9, 4, 1, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Reversed array: ");

    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    return 0;
}