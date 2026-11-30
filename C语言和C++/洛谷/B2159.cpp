#include <stdio.h>

struct student {
    char name[20];
    int score;
};

// 自定义比较姓名的函数
int cmp(char a[], char b[]) {
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) {
            return a[i] - b[i];
        }
        i++;
    }

    return a[i] - b[i];
}

// 排序函数
void sort(struct student a[], int n) {
    struct student t;
    int i, j;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j].score < a[j + 1].score ||
               (a[j].score == a[j + 1].score &&
                cmp(a[j].name, a[j + 1].name) > 0)) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

int main() {
    int n, i;
    struct student a[20];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%s %d", a[i].name, &a[i].score);
    }

    sort(a, n);

    for (i = 0; i < n; i++) {
        printf("%s %d\n", a[i].name, a[i].score);
    }

    return 0;
}