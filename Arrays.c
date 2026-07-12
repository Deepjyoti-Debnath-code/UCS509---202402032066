#include <stdio.h>

int main() {
    int arr[] = {4, 7, 2, 9, 4, 1, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int smallest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest)
            smallest = arr[i];
    }

    printf("Smallest number = %d\n", smallest);

    return 0;
}