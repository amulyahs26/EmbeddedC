#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr=(int *)malloc(sizeof(int));
    printf("Address of pointer pc: %p\n", ptr);
    int a = 560;
    ptr= &a;
    printf("Address of pointer pc: %p\n", ptr);
    free(ptr);
    ptr=NULL;
    return 0;
}