#include <stdio.h>

int main() {
    int arr[] = {4, 7, 2, 9, 4, 1, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Duplicate values: ");

    for (int i = 0; i < n; i++) {
        int printed = 0;

        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                printed = 1;
                break;
            }
        }

        if (printed)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }

    return 0;
}