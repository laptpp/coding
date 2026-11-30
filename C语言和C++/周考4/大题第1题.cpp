#include <stdio.h>
struct Equipment
{
	int id;
	int stock;
	int minimum;
};

int totalStock(const struct Equipment a[], int n)
{
	int sum = 0;
	for(int i = 0; i < n; i++)
	{
		sum += a[i].stock;
	}
	return sum;
}

int findMostUrgent(const struct Equipment a[], int n)
{
	int max = 0;
	int index = -1;
	for(int i = 0; i < n; i++)
	{
		if(a[i].stock < a[i].minimum)
		{
			int shortage = a[i].minimum - a[i].stock;
			if(shortage > max)
			{
				max = shortage;
				index = i;
			}
			else if(shortage == max && a[i].id < a[index].id)
			{
				index = i;
			}
		}
	}
	return index;
}

int main(void)
{
	return 0;
}