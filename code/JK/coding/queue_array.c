#include <stdio.h>
#define MAX 100

int queue[MAX], front = -1, rear = -1;

void enqueue(int val) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) front = 0;
        queue[++rear] = val;
    }
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow\n");
    } else {
        front++;
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty\n");
    } else {
        for (int i = front; i <= rear; i++) {
            printf("%d -> ", queue[i]);
        }
        printf("NULL\n");
    }
}

int main() {
    enqueue(5);
    enqueue(10);
    enqueue(15);
    printf("Queue using Array: ");
    display();
    dequeue();
    printf("After dequeue: ");
    display();
    return 0;
}
