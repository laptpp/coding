#include <stdio.h>
void swap(int *p1, int *p2) //定义swap函数
{
	int temp;
	temp = *p1;
	*p1 = *p2;
	*p2 = temp; 
}

int main(void)
{
	void swap(int *p1, int *p2);  //引入swap函数
	int a, b;
	printf("please enter a and b:\n");
	scanf("%d %d", &a, &b);
	if(a < b)
	{
		swap(&a,&b);
	}
	printf("max=%d min=%d\n", a, b);
	return 0;
}