#include<stdio.h>

struct Point
{
    int x,y,z;
};
int main()
{
    struct Point p1 = {.y =0, .z= 1, .x = 2};
    struct Point p3 = { 10,11, 12};
    struct Point p2 = {.x = 20};

    printf("x =%d, y=%d\n", p1.x, p1.y, p1.z);
    printf("x = %d, y=%d, z=%d\n", p3.x, p3.y, p3.z);
    printf("x = %d", p2.x);
    return 0;
}