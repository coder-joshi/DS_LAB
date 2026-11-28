
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Global pointers
struct Node* top = NULL;
struct Node* front = NULL;
struct Node* rear = NULL;

// STACK OPERATIONS

void push(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = val;
    newNode->next = top;
    top = newNode;

    printf("%d pushed into stack.\n", val);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }

    struct Node* temp = top;

    printf("Popped element: %d\n", temp->data);

    top = top->next;
    free(temp);
}

void displayStack() {
    if (top == NULL) {
        printf("Stack is empty.\n");
        return;
    }

    struct Node* temp = top;

    printf("Stack: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

// QUEUE OPERATIONS

void enqueue(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = val;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    printf("%d inserted into queue.\n", val);
}

void dequeue() {
    if (front == NULL) {
        printf("Queue Underflow!\n");
        return;
    }

    struct Node* temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    free(temp);
}

void displayQueue() {
    if (front == NULL) {
        printf("Queue is empty.\n");
        return;
    }

    struct Node* temp = front;

    printf("Queue: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

// MAIN FUNCTION

int main() {
    int choice, subChoice, val;

    while (1) {
        printf("\n----- MAIN MENU -----\n");
        printf("1. Stack Operations\n");
        printf("2. Queue Operations\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("\n--- STACK MENU ---\n");
                printf("1. Push\n");
                printf("2. Pop\n");
                printf("3. Display\n");

                printf("Enter choice: ");
                scanf("%d", &subChoice);

                switch (subChoice) {
                    case 1:
                        printf("Enter value: ");
                        scanf("%d", &val);
                        push(val);
                        break;

                    case 2:
                        pop();
                        break;

                    case 3:
                        displayStack();
                        break;

                    default:
                        printf("Invalid choice!\n");
                }
                break;

            case 2:
                printf("\n--- QUEUE MENU ---\n");
                printf("1. Enqueue\n");
                printf("2. Dequeue\n");
                printf("3. Display\n");

                printf("Enter choice: ");
                scanf("%d", &subChoice);

                switch (subChoice) {
                    case 1:
                        printf("Enter value: ");
                        scanf("%d", &val);
                        enqueue(val);
                        break;

                    case 2:
                        dequeue();
                        break;

                    case 3:
                        displayQueue();
                        break;

                    default:
                        printf("Invalid choice!\n");
                }
                break;

            case 3:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
