#include <stdio.h>
struct student
{
    long int xuehao;
    float chengji;
};
int main(void)
{
    int n; int k;
    scanf("%d %d", &n, &k);   
    struct student a[10000];
    for(int i = 0; i < n; i++)
    {
        scanf("%ld %f", &a[i].xuehao, &a[i].chengji);
    };
    for(int i = 0; i < n; i++)
    {
    	for(int j = 0; j < n-1-i; j++)
    	{
    	     struct student temp;
    	     if(a[j].chengji < a[j+1].chengji)
    	     {
    		      temp = a[j];
    		      a[j] = a[j+1];
			      a[j+1] = temp;
	         }
		}
	}
    printf("%ld %g", a[k-1].xuehao, a[k-1].chengji);
    return 0;
}