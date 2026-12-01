#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void addEnd()
{
    struct node *newnode;

    newnode = malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;
    newnode->prev = rear;

    if (front == NULL)
        front = rear = newnode;
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element added at end\n");
}

void deleteEnd()
{
    struct node *temp;

    if (rear == NULL)
    {
        printf("Deque Underflow\n");
        return;
    }

    temp = rear;

    printf("Deleted element: %d\n", rear->data);

    if (front == rear)
        front = rear = NULL;
    else
    {
        rear = rear->prev;
        rear->next = NULL;
    }

    free(temp);
}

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
    int choice;

    while (1)
    {
        printf("\n1. Add Element at End");
        printf("\n2. Delete Element at End");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addEnd();
                break;

            case 2:
                deleteEnd();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}