#include <stdio.h>
int max2(int x, int y)
{
	if(x > y)
	{
		return x;
	}
	else
	{
		return y;
	}
	return 0;
}
int main(void)
{
	int a, b;
	scanf("%d %d", &a, &b);
	int max = max2(a, b);
	printf("%d\n", max);
	return 0;
}