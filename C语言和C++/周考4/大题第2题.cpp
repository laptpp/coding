#include <stdio.h>
struct Item
{
	int id;
	int num;
};

int main(void)
{
	int count = 0;
	int n;
	struct Item a[100];
	scanf("%d", &n);
	for(int i = 0; i < n; i++)
	{
		int id, num;
		scanf("%d %d", &id, &num);
		int j;
		for(j = 0; j < count; j++)
		{
			if(a[j].id == id)
			{
				a[j].num += num;
				break;
			}
	    }
		if(j == count)
		{
			a[count].num = num;
			a[count].id = id;
			count++;
		}
	}
	printf("%d\n", count);
	for(int i = 0; i < count; i++)
	{
		printf("%d %d\n", a[i].id, a[i].num);
	}
	return 0;
}