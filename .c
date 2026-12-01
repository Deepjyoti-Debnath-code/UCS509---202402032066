#include <stdio.h>

int main()
{
    int a[20][20], n;
    int min, max;
    int min_i, min_j, max_i, max_j;
    int found = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i][j] != 0)
            {
                if (!found)
                {
                    min = max = a[i][j];
                    min_i = max_i = i;
                    min_j = max_j = j;
                    found = 1;
                }
                else
                {
                    if (a[i][j] < min)
                    {
                        min = a[i][j];
                        min_i = i;
                        min_j = j;
                    }

                    if (a[i][j] > max)
                    {
                        max = a[i][j];
                        max_i = i;
                        max_j = j;
                    }
                }
            }
        }
    }

    if (found)
    {
        printf("\nLowest weight edge: %d - %d", min_i + 1, min_j + 1);
        printf("\nLowest weight: %d", min);

        printf("\n\nHighest weight edge: %d - %d", max_i + 1, max_j + 1);
        printf("\nHighest weight: %d\n", max);
    }
    else
    {
        printf("\nNo edges found in the graph.\n");
    }

    return 0;
}