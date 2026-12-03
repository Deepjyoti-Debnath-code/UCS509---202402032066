#include <stdio.h>

int main()
{
    int r, c;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[r][c];

    printf("Enter the matrix (1 for water, 0 for land):\n");

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int max = -1, min = 5;
    int maxRow, maxCol, minRow, minCol;

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            if(a[i][j] == 1)
            {
                int count = 0;

                // Up
                if(i > 0 && a[i-1][j] == 1)
                    count++;

                // Down
                if(i < r-1 && a[i+1][j] == 1)
                    count++;

                // Left
                if(j > 0 && a[i][j-1] == 1)
                    count++;

                // Right
                if(j < c-1 && a[i][j+1] == 1)
                    count++;

                if(count > max)
                {
                    max = count;
                    maxRow = i;
                    maxCol = j;
                }

                if(count < min)
                {
                    min = count;
                    minRow = i;
                    minCol = j;
                }
            }
        }
    }

    if(max == -1)
    {
        printf("No water found.\n");
    }
    else
    {
        printf("\nWater with highest connected edges:\n");
        printf("Position: (%d, %d)\n", maxRow, maxCol);
        printf("Connected edges: %d\n", max);

        printf("\nWater with lowest connected edges:\n");
        printf("Position: (%d, %d)\n", minRow, minCol);
        printf("Connected edges: %d\n", min);
    }

    return 0;
}