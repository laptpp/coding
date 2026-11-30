#include <stdio.h>
#include <stdlib.h>
int main(void)
{
	int n;
	scanf("%d", &n);
	if(n <= 0)
	{
		return 0;
	}
	int *p;
	p = (int *)malloc(n * sizeof(int));
	if(p == NULL)
	{
		return 0;
	}
	for(int i = 0; i < n; i++)
	{
		scanf("%d", &p[i]);
	}
	int negative =0, positive = 0, zero = 0;
	double sum = 0;
	double reverage;
	int max, min;
	max = *p;
	min = *p;
	for(int i = 0; i < n; i++)
	{
		if(*(p+i) < 0)
		{
			negative++;
		}
		if(*(p+i) > 0)
		{
			positive++;
		}
		if(*(p+i) == 0)
		{
			zero++;
		}
		sum += *(p+i);
		if(max < *(p+i))
		{
			max = *(p+i);
		}
		if(min > *(p+i))
		{
			min = *(p+i);
		}
	}
	reverage = sum/n;
	printf("negative: %d, positive: %d, zero: %d\n", negative, positive, zero);
	printf("reverage: %.2f\n", reverage);
	printf("max: %d, min: %d\n", max, min);
	free(p);
	p = NULL;
	return 0;
}