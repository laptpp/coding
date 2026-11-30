#include <stdio.h>
struct Student
{
	int id;
	char name[20];
	int c;
	int circuit;
	int sum;
	int rank;
};

void inputandsum(struct Student s[], int n)
{
	for(int i = 0; i < n; i++)
	{
		scanf("%d %19s %d %d", &s[i].id, s[i].name, &s[i].c, &s[i].circuit);
		s[i].sum = s[i].c + s[i].circuit;
	}
}

int count(struct Student s[], int n)
{
	int num = 0;
	for(int i = 0; i < n; i++)
	{
		if(s[i].c >= 60 && s[i].circuit >= 60)
		{
			num++;
		}
	}
	return num;
}

void paixu(struct Student s[], int n)
{
	for(int i = 0; i < n; i++)
	{
		for(int j = 0; j < n-1-i; j++)
		{
			if(s[j].sum < s[j+1].sum || s[j].sum == s[j+1].sum && s[j].id > s[j+1].id)
			{
				struct Student temp;
				temp = s[j];
				s[j] = s[j+1];
				s[j+1] = temp;
			}
		}
	}
}

void mingci(struct Student s[], int n)
{
	for(int i = 0; i < n; i++)
	{
		if(i == 0)
		{
			s[i].rank = 1;
		}
		else if(s[i].sum == s[i-1].sum)
		{
			s[i].rank = s[i-1].rank;
		}
		else
		{
			s[i].rank = i + 1;
		}
	}
}

int main(void)
{
	struct Student s[100];
	int n;
	scanf("%d", &n);
	inputandsum(s, n);
	int hege = count(s, n);
	paixu(s, n);
	mingci(s, n);
	printf("%d\n", hege);
	for(int i = 0; i < n; i++)
	{
		printf("%d %d %s %d\n", s[i].rank, s[i].id, s[i].name, s[i].sum);
	}
	return 0;
}