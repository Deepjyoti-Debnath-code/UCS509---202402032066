#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

void insertAtBeginning(struct Node** head, int data) {
    struct Node* newNode = createNode(data);

    if (*head == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        *head = newNode;
        return;
    }

    struct Node* last = (*head)->prev;

    newNode->next = *head;
    newNode->prev = last;
    last->next = newNode;
    (*head)->prev = newNode;
    *head = newNode;
}

void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);

    if (*head == NULL) {
        newNode->next = newNode;
        newNode->prev = newNode;
        *head = newNode;
        return;
    }

    struct Node* last = (*head)->prev;

    newNode->next = *head;
    newNode->prev = last;
    last->next = newNode;
    (*head)->prev = newNode;
}

void insertAtPosition(struct Node** head, int data, int position) {
    if (position <= 1) {
        insertAtBeginning(head, data);
        return;
    }

    if (*head == NULL) {
        printf("List is empty. Inserting at the beginning instead.\n");
        insertAtBeginning(head, data);
        return;
    }

    struct Node* temp = *head;
    
    for (int i = 1; i < position - 1; i++) {
        temp = temp->next;
        
        if (temp == *head) {
            printf("Position %d out of bounds. Inserting at the end instead.\n", position);
            insertAtEnd(head, data);
            return;
        }
    }

    struct Node* newNode = createNode(data);
    struct Node* nextNode = temp->next;

    newNode->next = nextNode;
    newNode->prev = temp;
    temp->next = newNode;
    nextNode->prev = newNode;
}

void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("Forward: ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to %d)\n", head->data);
}

int main() {
    struct Node* head = NULL;

    printf("--- Inserting at Beginning ---\n");
    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 10);
    displayList(head);

    printf("\n--- Inserting at End ---\n");
    insertAtEnd(&head, 40);
    insertAtEnd(&head, 50);
    displayList(head);

    printf("\n--- Inserting in Middle (Position 3) ---\n");
    insertAtPosition(&head, 30, 3);
    displayList(head);

    printf("\n--- Inserting at Position 1 ---\n");
    insertAtPosition(&head, 5, 1);
    displayList(head);

    printf("\n--- Inserting at Out of Bounds Position (100) ---\n");
    insertAtPosition(&head, 60, 100);
    displayList(head);

    return 0;
}