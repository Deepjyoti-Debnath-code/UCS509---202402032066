#include <stdio.h>

void displayCountsAndIndices(int rows, int cols, int arr[rows][cols]) {
    int visited[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            visited[i][j] = 0;
        }
    }

    printf("%-10s %-10s %-30s\n", "Number", "Count", "Index (Row,Col)");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (visited[i][j] == 1) {
                continue;
            }

            int count = 1;
            int idx_r[rows * cols];
            int idx_c[rows * cols];
            int idx_count = 0;

            idx_r[idx_count] = i;
            idx_c[idx_count] = j;
            idx_count++;
            visited[i][j] = 1;

            for (int r = i; r < rows; r++) {
                int start_c = (r == i) ? j + 1 : 0;
                for (int c = start_c; c < cols; c++) {
                    if (arr[i][j] == arr[r][c]) {
                        count++;
                        idx_r[idx_count] = r;
                        idx_c[idx_count] = c;
                        idx_count++;
                        visited[r][c] = 1;
                    }
                }
            }

            printf("%-10d %-10d ", arr[i][j], count);

            for (int k = 0; k < idx_count; k++) {
                printf("(%d,%d)", idx_r[k], idx_c[k]);
                if (k < idx_count - 1) {
                    printf(", ");
                }
            }
            printf("\n");
        }
    }
}

int main() {
    int rows = 3;
    int cols = 4;
    
    int arr[3][4] = {
        {4, 2, 5, 4},
        {2, 4, 1, 8},
        {5, 9, 2, 4}
    };

    printf("Original 2D Array:\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    displayCountsAndIndices(rows, cols, arr);

    return 0;
}