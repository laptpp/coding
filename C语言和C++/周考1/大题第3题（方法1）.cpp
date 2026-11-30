#include <stdio.h>
int main(void)
{
	int x;
	float d, k;
	scanf("%d", &x);
	if(x < 100)
	{
		d = 1.0;
	}
	else
	{
		if(x >= 100 && x < 300)
		{
			d = 0.9;
		}
		else
		{
			if(x >= 300 && x <500)
			{
				d = 0.8;
			}
			else
			{
				if(x >= 500)
				{
					d = 0.7;
				}
			}
		}
	}
	k = x * d;
	printf("%.2f", k);
	return 0;
}