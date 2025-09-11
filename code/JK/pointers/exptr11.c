#include<stdio.h>

// Function declarations
int addition(void);
int fn(int i);

int main() {
    int result;

    int (*ptr1)(void) = &addition;

    result = (*ptr1)();
    printf("The sum is %d\n", result);

    int (*ptr2)(int) = &fn;

    result = (*ptr2)(10);
    printf("Returned from fn: %d\n", result);

    return 0;
}

int fn(int i) {
    printf("\nInside fn with i = %d\n", i);
    return i * 2;  
}

int addition(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    return a + b;
}
