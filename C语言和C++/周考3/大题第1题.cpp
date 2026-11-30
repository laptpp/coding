#include <stdio.h>
int findelement(int *arr, int n, int num)
{
	int *p = arr;
	for(int i = 0; i < n; i++)
	{
		if(*(p+i) == num)
		{
			return i;
		}
	}
	return -1;
}
int main(void)
{
	int a[] = {3, 5, 7, 9, 2};
	int n =5; int num =7;
	int x = findelement(a, 5, 7);
	printf("%d", x);
	return 0;
}