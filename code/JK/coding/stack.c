#include <stdio.h>
#include <stdlib.h>
//LIFO
struct Node {
    int data;
    struct Node* next;
};

void push(struct Node** top, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = *top;
    *top = newNode;
}

void pop(struct Node** top) {
    if (*top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    struct Node* temp = *top;
    *top = (*top)->next;
    free(temp);
}

void display(struct Node* top) {
    while (top != NULL) {
        printf("%d -> ", top->data);
        top = top->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* top = NULL;
    push(&top, 100);
    push(&top, 200);
    push(&top, 300);
    printf("Stack using Linked List: ");
    display(top);
    pop(&top);
    printf("After pop: ");
    display(top);
    return 0;
}
