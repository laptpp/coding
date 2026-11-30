#include <stdio.h>
int main(void)
{
	int l, m;
	scanf("%d %d", &l, &m);
	int tree[1000] = {0};
	for(int i = 0; i < m; i++)
	{
		int start, end;
		scanf("%d %d", &start, &end);
		for(int j = start; j <= end; j++)
		{
			tree[j] = 1;
		}
	}
	int count = 0;
	for(int i = 0; i <= l; i++)
	{
		if(tree[i] != 1)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}