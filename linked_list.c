#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void findMinMax(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    int min = head->data;
    int max = head->data;
    struct Node* current = head->next;

    while (current != NULL) {
        if (current->data < min) {
            min = current->data;
        }
        if (current->data > max) {
            max = current->data;
        }
        current = current->next;
    }

    printf("Minimum element: %d\n", min);
    printf("Maximum element: %d\n", max);
}

void push(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = new_data;
    new_node->next = (*head_ref);
    (*head_ref) = new_node;
}

int main() {
    struct Node* head = NULL;

    push(&head, 15);
    push(&head, 42);
    push(&head, 7);
    push(&head, 89);
    push(&head, 23);

    findMinMax(head);

    return 0;
}