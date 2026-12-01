#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void display()
{
    struct node *temp = front;

    if (front == NULL)
    {
        printf("Deque is empty\n");
        return;
    }

    printf("Deque elements: ");

    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    struct node *newnode;
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));

        if (newnode == NULL)
            return 1;

        printf("Enter element: ");
        scanf("%d", &newnode->data);

        newnode->prev = rear;
        newnode->next = NULL;

        if (front == NULL)
            front = rear = newnode;
        else
        {
            rear->next = newnode;
            rear = newnode;
        }
    }

    display();

    return 0;
}