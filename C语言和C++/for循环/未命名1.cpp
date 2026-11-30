#include <stdio.h>
int main()
{
	int n, a[1000], x, count = 0;
	scanf("%d", &n);
	for(int i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
	}
	scanf("%d", &x);
	for(int i = 0; i < n; i++)
	{
		if(a[i] == x)
		{
			count++;
		}
	}
	printf("%d\n", count);
	return 0;
}
