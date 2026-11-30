#include <stdio.h>
int fmax(int arr[], int n)
{
    int max = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(max < arr[i])
        {
            max = arr[i];
        }
    }
    return max;
}
struct student
    {
        int fenshu;
        char name[20];
    };
int main(void)
{
    int N;
    scanf("%d", &N);
    struct student a[10000];
    for(int i = 0; i < N; i++)
    {
        scanf("%d %s", &a[i].fenshu, a[i].name);
    }
    int max1 = a[0].fenshu;
    int x = 0;
    for(int i = 1; i <N; i++)
    {
    	if(max1 < a[i].fenshu)
    	{
    	max1 = a[i].fenshu;
    	x = i;
        }
	}
	printf("%s", a[x].name);
    return 0;
}