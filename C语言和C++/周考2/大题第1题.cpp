#include <stdio.h>
int main(void)
{
	int n;
	scanf("%d", &n);
	int a[n-1];
	for(int i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
	}
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < n-1-i; j++)
		{
			if(a[j] > a[j + 1])
			{
				int temp;
				temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;				
			}
		}
	}
	for(int i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}