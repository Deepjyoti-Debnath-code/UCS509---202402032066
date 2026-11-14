#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int isEmpty(struct Node* head) {
    return head == NULL;
}

int countable(struct Node* head) {
    int count = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

struct Node* reverse(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* next = NULL;
    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    return prev;
}

struct Node* push(struct Node* top, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = top;
    return newNode;
}

struct Node* pop(struct Node* top) {
    if (isEmpty(top)) {
        printf("Stack Underflow\n");
        return NULL;
    }
    struct Node* temp = top;
    top = top->next;
    free(temp);
    return top;
}

void enqueue(struct Node** front, struct Node** rear, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if (*rear == NULL) {
        *front = *rear = newNode;
        return;
    }
    (*rear)->next = newNode;
    *rear = newNode;
}

void dequeue(struct Node** front, struct Node** rear) {
    if (isEmpty(*front)) {
        printf("Queue Underflow\n");
        return;
    }
    struct Node* temp = *front;
    *front = (*front)->next;
    if (*front == NULL) {
        *rear = NULL;
    }
    free(temp);
}

void display(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* stackTop = NULL;
    struct Node* qFront = NULL;
    struct Node* qRear = NULL;

    stackTop = push(stackTop, 10);
    stackTop = push(stackTop, 20);
    stackTop = push(stackTop, 30);
    
    printf("Stack Operations:\n");
    display(stackTop);
    printf("Is empty: %d\n", isEmpty(stackTop));
    printf("Count: %d\n", countable(stackTop));
    
    stackTop = reverse(stackTop);
    printf("Reversed Stack:\n");
    display(stackTop);

    stackTop = pop(stackTop);
    printf("Stack after pop:\n");
    display(stackTop);

    printf("\nQueue Operations:\n");
    enqueue(&qFront, &qRear, 100);
    enqueue(&qFront, &qRear, 200);
    enqueue(&qFront, &qRear, 300);

    display(qFront);
    printf("Is empty: %d\n", isEmpty(qFront));
    printf("Count: %d\n", countable(qFront));

    dequeue(&qFront, &qRear);
    printf("Queue after dequeue:\n");
    display(qFront);

    return 0;
}