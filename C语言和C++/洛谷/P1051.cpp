#include <stdio.h>
struct Student
{
    char name[20];
    int results1; //成绩
    int results2;//班级成绩
    char offical;//学生干部
    char left;//西部学生
    int paper;//论文
    int money;
};
int main(void)
{
    int N;
    scanf("%d", &N);
    struct Student s[100];
    for(int i = 0; i < N; i++)
    {
        scanf("%19s %d %d %c %c %d", s[i].name, &s[i].results1, &s[i].results2, &s[i].offical, &s[i].left, &s[i].paper);
    }
    for(int i = 0; i < N; i++)
    {
        s[i].money = 0;
        if(s[i].results1 > 80 && s[i].paper >= 1)
        {
            s[i].money += 8000;
        }
        if(s[i].results1 > 85 && s[i].results2 > 80)
        {
            s[i].money += 4000;
        }
        if(s[i].results1 > 90)
        {
            s[i].money += 2000;
        }
        if(s[i].results1 > 85 && s[i].left == 'Y')
        {
            s[i].money += 1000;
        }
        if(s[i].results2 > 80 && s[i].offical == 'Y')
		{
            s[i].money += 850;
        }
    }
    int max = 0;
    int sum = 0;
	for(int i = 0; i < N; i++)
    {
        if(s[i].money > s[max].money)
        {
        	max = i;
		}
		sum += s[i].money;
    }
    printf("%s\n", s[max].name);
    printf("%d\n", s[max].money);
    printf("%d\n", sum);
    return 0;
}