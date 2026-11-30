#include <stdio.h>

struct Patient
{
    char name[9];
    float temperature;
    int cough;
};

int main()
{
    int n, i, count = 0;
    struct Patient p[200];

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%s %f %d", p[i].name,
              &p[i].temperature, &p[i].cough);
    }

    for (i = 0; i < n; i++)
    {
        if (p[i].temperature >= 37.5 && p[i].cough == 1)
        {
            printf("%s\n", p[i].name);
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}