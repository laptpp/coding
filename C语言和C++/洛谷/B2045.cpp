#include <stdio.h>
int main(void)
{
    int a;
    scanf("%d", &a);
    if(a == 1|| a == 3 || a == 5)
    {
        printf("NO");
        return 0;
    }
    else
    {
        printf("YES");
        return 0;
    }
}