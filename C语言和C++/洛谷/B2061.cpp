#include <stdio.h>
int main(void)
{
    int k; int a[100000]; int x = 0, y = 0, z = 0;
    scanf("%d", &k);
    for(int i = 0; i < k; i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i = 0; i < k; i++)
    {
        if(a[i] == 1)
        {
            x++;
        }
        if(a[i] == 5)
        {
            y++;
        }
        if(a[i] == 10)
        {
            z++;
        }
    }
    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);
    return 0;
}