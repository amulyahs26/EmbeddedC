#include <stdio.h>
#define MAX 100

int stack[MAX], top = -1;

void push(int val) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = val;
    }
}

void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
    } else {
        top--;
    }
}

void display() {
    if (top == -1) {
        printf("Stack is Empty\n");
    } else {
        for (int i = top; i >= 0; i--) {
            printf("%d -> ", stack[i]);
        }
        printf("NULL\n");
    }
}

int main() {
    push(50);
    push(60);
    push(70);
    printf("Stack using Array: ");
    display();
    pop();
    printf("After pop: ");
    display();
    return 0;
}
