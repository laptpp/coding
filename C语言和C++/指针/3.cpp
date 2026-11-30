#include <stdio.h>
int main()
{
	void swap(int *p1, int *p2); //声明swap函数
	int a, b;
	int *pointer_1, *pointer_2;  //定义两个指针变量
	printf("please enter a and b:");   
	scanf("%d %d", &a, &b);
	pointer_1 = &a;         //将两个变量指向a，b
	pointer_2 = &b;
	if(a < b)
	swap(pointer_1, pointer_2);      //调用函数
	printf("max=%d min=%d\n", a,b);
	return 0;
}

void swap(int *p1, int *p2)
{
	int temp;
	temp = *p1;
	*p1 = *p2;             //交换p1和p2的值
	*p2 = temp;
}