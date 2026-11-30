#include <stdio.h>
int main()
{
    int a, n, x;
    int count = 0;
    scanf("%d", &a);
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);

        if (x > a)
        {
            count++;
        }
        else
        {
            a -= x;
        }
    }
    printf("%d\n", count);
    return 0;
}
