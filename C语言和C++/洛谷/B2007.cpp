#include <stdio.h>
int add(int *p1, int *p2)
{
    int r;
    return r = *p1 + *p2;
}
int main(void)
{
    int add(int *p1, int *p2);
    int x, y;
    scanf("%d %d", &x, &y);
    int *pointer_1 = &x;
    int *pointer_2 = &y;
    int c = add(pointer_1, pointer_2);
    printf("%d", c);
    return 0;
}