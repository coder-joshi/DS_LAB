
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;

// Create a new node
struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = NULL;

    return newNode;
}

// Create a doubly linked list
void createList() {
    int n, val;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter data: ");
        scanf("%d", &val);

        struct Node* newNode = createNode(val);

        if (newNode == NULL)
            return;

        if (head == NULL) {
            head = newNode;
        } else {
            struct Node* temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
            newNode->prev = temp;
        }
    }
}

// Insert a node to the left of a specified node
void insertLeft(int key, int val) {
    struct Node* temp = head;

    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Node with value %d not found!\n", key);
        return;
    }

    struct Node* newNode = createNode(val);

    if (newNode == NULL)
        return;

    newNode->next = temp;
    newNode->prev = temp->prev;

    if (temp->prev != NULL) {
        temp->prev->next = newNode;
    } else {
        head = newNode;
    }

    temp->prev = newNode;

    printf("%d inserted to the left of %d.\n", val, key);
}

// Delete a node based on a specific value
void deleteNode(int val) {
    struct Node* temp = head;

    while (temp != NULL && temp->data != val) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found!\n", val);
        return;
    }

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        head = temp->next;
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("%d deleted successfully.\n", val);
}

// Display the doubly linked list
void display() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;

    printf("Doubly Linked List: ");

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main function
int main() {
    int choice, key, val;

    while (1) {
        printf("\n----- DOUBLY LINKED LIST -----\n");
        printf("1. Create List\n");
        printf("2. Insert to the Left of a Node\n");
        printf("3. Delete a Node\n");
        printf("4. Display List\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createList();
                break;

            case 2:
                printf("Enter the existing node value: ");
                scanf("%d", &key);

                printf("Enter the new value: ");
                scanf("%d", &val);

                insertLeft(key, val);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &val);

                deleteNode(val);
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
