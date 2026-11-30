#include <stdio.h>
int mystrump(char a[], char b[])
{
    int i = 0;
    while(a[i] != '\0' && b[i] != '\0')
    {
        if(a[i] < b[i])
        {
            return -1;
        }
        if(a[i] > b[i])
        {
            return 1;
        }
        i++;
    }
    if(a[i] == '\0' && b[i] == '\0')
    {
        return 0;
    }
    if(a[i] == '\0')
    {
        return -1;
    }
    if(b[i] == '\0')
    {
        return 1;
    }
    return 0;
}
struct patient
{
    char ID[10];
    int age;
};
int main(void)
{
    int n;
    scanf("%d", &n);
    struct patient a[10000];
    for(int i = 0; i < n; i++)
    {
        scanf("%s %d", &a[i].ID, &a[i].age);
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n-1-i; j++)
        {
            if(a[j].age < a[j+1].age)
            {
                struct patient temp;
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    for(int i = 0; i < n; i++)
    {
    	for(int j = 0; j < n-1-i; j++)
    	{
	        if(a[j].age >= 60)
            {
                if(a[j].age == a[j+1].age)
                {
                    struct patient temp;
                    int x = mystrump(a[j].ID, a[j+1].ID);
                    if(x == 1)
                    {
                        temp = a[j];
                        a[j] = a[j+1];
                        a[j+1] = temp;
                    }
                }
            }
        
            else
            {
                struct patient temp;
                int x = mystrump(a[j].ID, a[j+1].ID);
                if(x == 1)
                {
                    temp = a[j];
            	    a[j] = a[j+1];
            	    a[j+1] = temp;
			    }
		    }
	    }
    }
    for(int i = 0; i < n; i++)
    {
    	printf("%s\n", a[i].ID);
	}
    return 0;
}