#include <stdio.h>
#include <stdlib.h>

// Node structure definition
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to check if the stack is empty
int isEmpty(Node* top) {
    return top == NULL;
}

// Function to push an element onto the stack
void push(Node** top, int data) {
    Node* newNode = createNode(data);
    if (newNode == NULL) {
        printf("Memory allocation failed. Cannot push %d\n", data);
        return;
    }
    newNode->next = *top;
    *top = newNode;
    printf("%d pushed to stack.\n", data);
}

// Function to pop an element from the stack
int pop(Node** top) {
    if (isEmpty(*top)) {
        printf("Stack Underflow! Cannot pop element.\n");
        return -1;
    } else {
        Node* temp = *top;
        int poppedData = temp->data;
        *top = (*top)->next;
        free(temp);
        return poppedData;
    }
}

// Function to return the top element of the stack
int peek(Node* top) {
    if (isEmpty(top)) {
        printf("Stack is empty.\n");
        return -1;
    } else {
        return top->data;
    }
}

// Function to display the stack elements
void display(Node* top) {
    if (isEmpty(top)) {
        printf("Stack is empty.\n");
    } else {
        Node* temp = top;
        printf("Stack elements are:\n");
        while (temp != NULL) {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

// Main function to test the stack operations
int main() {
    Node* top = NULL;

    push(&top, 10);
    push(&top, 20);
    push(&top, 30);

    printf("Top element is %d\n", peek(top));

    printf("Popped element is %d\n", pop(&top));
    printf("Popped element is %d\n", pop(&top));

    display(top);

    return 0;
}
