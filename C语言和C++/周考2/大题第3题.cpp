#include <stdio.h>
#include <math.h>
int is_prime(int x)
{
	if(x < 2)
	{
		return 0;
	}
	for(int j = 2; j <= sqrt(x); j++)
	{
		if(x%j == 0)
		{
			return 0;
		}
		else
		{
			return 1;
		}
	}
	return 0;
}
int collect_primes(int a[], int n, int b[])
{
	if(n == 0)
	{
		return 0;
	}
	int count = 0;
	int flag;
	for(int i = 0; i < n; i++)
	{
		int k = is_prime(a[i]);
		if(k == 1)
		{
			flag = 1;
			for(int j = 0; j < count; j++)
			{
				if(b[j] == a[i])
				{
					flag = 0;
					break;
				}
			}
			if(flag == 1)
			{
				b[count] = a[i];
				count++;
			}
		}
	}
	return count;
}
int main(void)
{
	int a[10] ={4, 2, 9, 3, 2, 1, -5, 5, 3, 49};
	int n = 10;
	int b[10000];
	int k = collect_primes(a, n, b);
	printf("%d", k);
	return 0;
}