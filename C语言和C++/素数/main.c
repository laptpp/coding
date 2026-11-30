
#include <stdio.h>
#include <math.h>

int main()
{
    int n, i;


    printf("请输入一个大于等于3的正整数：");
    scanf("%d", &n);


    if (n < 3)
    {
        printf("输入错误，请输入大于等于3的正整数！\n");
        return 0;
    }


    for =- (i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            printf("%d不是素数\n", n);
            return 0;
        }
    }


    printf("%d是素数\n", n);

    return 0;
}
