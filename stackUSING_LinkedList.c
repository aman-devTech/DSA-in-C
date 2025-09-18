#include <stdio.h>
#include <stdlib.h>

// structure for stack node
struct Node {
    int data;
    struct Node* next;
};

// push operation
void push(struct Node** top, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Stack Overflow\n");
        return;
    }
    newNode->data = value;
    newNode->next = *top;   // new node points to old top
    *top = newNode;         // update top
    printf("%d pushed to stack\n", value);
}

// pop operation
void pop(struct Node** top) {
    if (*top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    struct Node* temp = *top;
    printf("%d popped from stack\n", temp->data);
    *top = (*top)->next;   // move top back
    free(temp);            // free memory
}

// peek operation
void peek(struct Node* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
    } else {
        printf("Top element is %d\n", top->data);
    }
}

// display operation
void display(struct Node* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    struct Node* temp = top;
    printf("Stack elements: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// main function
int main() {
    struct Node* top = NULL;   // initially stack is empty

    push(&top, 10);
    push(&top, 20);
    push(&top, 30);

    display(top);

    peek(top);

    pop(&top);
    pop(&top);

    display(top);

    pop(&top);
    pop(&top);   // underflow check

    return 0;
}
