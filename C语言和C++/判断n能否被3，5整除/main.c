#include <stdio.h>

int main()
{
    int n;
    printf("请输入一个正整数n：\n");
    scanf("%d", &n);
    while (n<5)
    {
        printf("这个数比5小，不符合要求！请重新输入：\n");
        scanf("%d", &n);
    }
    {
      int a, b, r, s;
      a=3;
      b=5;
      r=n%a;
      s=n%b;
      if (r==0 && s==0)
      {
          printf("%d能被3和5整除\n", n);
          return 0;
      }
        else
        {
            printf("%d不能被3和5整除\n", n);
            return 0;
        }
    }
}
