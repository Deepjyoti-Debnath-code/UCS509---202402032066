#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

// Create a new node
struct node* createNode(int value)
{
    struct node* newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert an element
struct node* insert(struct node* root, int value)
{
    if(root == NULL)
        return createNode(value);

    if(value < root->data)
        root->left = insert(root->left, value);
    else if(value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Search an element
void search(struct node* root, int key)
{
    if(root == NULL)
    {
        printf("Element not found.\n");
        return;
    }

    if(root->data == key)
    {
        printf("Element found.\n");
        return;
    }

    if(key < root->data)
        search(root->left, key);
    else
        search(root->right, key);
}

// Find smallest element
struct node* smallest(struct node* root)
{
    if(root == NULL)
        return NULL;

    while(root->left != NULL)
        root = root->left;

    return root;
}

// Find largest element
struct node* largest(struct node* root)
{
    if(root == NULL)
        return NULL;

    while(root->right != NULL)
        root = root->right;

    return root;
}

// Delete an element
struct node* deleteNode(struct node* root, int key)
{
    if(root == NULL)
        return NULL;

    if(key < root->data)
        root->left = deleteNode(root->left, key);

    else if(key > root->data)
        root->right = deleteNode(root->right, key);

    else
    {
        // No left child
        if(root->left == NULL)
        {
            struct node* temp = root->right;
            free(root);
            return temp;
        }

        // No right child
        else if(root->right == NULL)
        {
            struct node* temp = root->left;
            free(root);
            return temp;
        }

        // Two children
        struct node* temp = smallest(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Display BST (Inorder traversal)
void display(struct node* root)
{
    if(root != NULL)
    {
        display(root->left);
        printf("%d ", root->data);
        display(root->right);
    }
}

// Main function
int main()
{
    struct node* root = NULL;
    struct node* temp;
    int choice, value;

    while(1)
    {
        printf("\n\n--- BST OPERATIONS ---\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Find Smallest Element\n");
        printf("4. Find Largest Element\n");
        printf("5. Delete\n");
        printf("6. Display\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &value);
                root = insert(root, value);
                printf("Element inserted.\n");
                break;

            case 2:
                printf("Enter element to search: ");
                scanf("%d", &value);
                search(root, value);
                break;

            case 3:
                temp = smallest(root);
                if(temp == NULL)
                    printf("Tree is empty.\n");
                else
                    printf("Smallest element = %d\n", temp->data);
                break;

            case 4:
                temp = largest(root);
                if(temp == NULL)
                    printf("Tree is empty.\n");
                else
                    printf("Largest element = %d\n", temp->data);
                break;

            case 5:
                printf("Enter element to delete: ");
                scanf("%d", &value);
                root = deleteNode(root, value);
                printf("Deletion operation completed.\n");
                break;

            case 6:
                printf("BST (Inorder): ");
                display(root);
                printf("\n");
                break;

            case 7:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}