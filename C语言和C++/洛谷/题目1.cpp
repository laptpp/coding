#include <stdio.h>
int fmax(int arr[], int n)
{
    int max = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}
int main(void)
{
    int fmax(int arr[], int n);
	int n, a[10000];
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
    {
    	scanf("%d", &a[i]);
	}
    int m1 = fmax(a, n);
    printf("%d\n", m1);
    return 0;
}