#include <stdio.h>
struct Road
{
    int start;
    int end;
};

void sort(struct Road a[], int m)
{
    for(int i = 0; i < m - 1; i++)
    {
        for(int j = 0; j < m - 1 - i; j++)
        {
            if(a[j].start > a[j+1].start)
            {
                struct Road temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main(void)
{
    int l, m;
    scanf("%d %d", &l, &m);
    struct Road a[100];
    for(int i = 0; i < m; i++)
    {
        scanf("%d %d", &a[i].start, &a[i].end);
    }
    sort(a, m);
    int tree = l + 1;
    if(m > 0)
    {
        int left = a[0].start;
        int right = a[0].end;
        for(int i = 1; i < m; i++)
        {
            if(a[i].start <= right)
            {
                if(a[i].end > right)
                {
                    right = a[i].end;
                }
            }
            else
            {
                tree -= right - left + 1;

                left = a[i].start;
                right = a[i].end;
            }
        }
        tree -= right - left + 1;
    }
    printf("%d", tree);
    return 0;
}
