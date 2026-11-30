#include <stdio.h>
void reverse(char *s)
{
	char *p = s, *q = s;
	while(*q != '\0')
	{
		q++;
	}
	q--;
	while(p < q)
	{
		char t = *p;
		*p = *q;
		*q = t;
		p++;
		q--;
	}
}

int myStrcmp(char *s1, char *s2)
{
	while(*s1 != '\0' && *s2 != '\0')
	{
		if(*s1 > *s2)
		{
			return 1;
		}
		if(*s1 < *s2)
		{
			return -1;
		}
		s1++;
		s2++;
	}
	if(*s1 == '\0' && *s2 == '\0')
	{
		return 0;
	}
	if(*s1 == '\0')
	{
		return -1;
	}
	if(*s2 == '\0')
	{
		return 1;
	}
	return 0;
}

char *myStrstr(char *str, char *sub)
{
	char *p, *q, *start;
	if(*sub == '\0')
	{
		return str;
	}
	while(*str != '\0')
	{
		start = str;
		p = str;
		q = sub;
		while(*p != '\0' && *q != '\0' && *p == *q)
		{
			p++;
			q++;
		}
		if(*q == '\0')
		{
			return start;
		}
		str++;
	}
	return NULL;
}

int main()
{
    char str[] = "Hello World!";
    char sub[] = "World";
    char *result = myStrstr(str, sub);
    if (result != NULL)
    {
    	printf("%s\n", result);
	}
    else
    {
    	printf("\n");
	}
	char s[] = "Hello";
    reverse(s);
	printf("%s\n", s);
    char s1[] = "hello1";
    char s2[] = "hello2";
    int k = myStrcmp(s1, s2);
    printf("%d\n", k);
    return 0;
}
