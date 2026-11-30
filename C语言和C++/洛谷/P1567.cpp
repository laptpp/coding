#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[100000];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int count = 1;  // 当前连续上升天数
    int max = 1;    // 最长连续上升天数
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i - 1]) {
            count++;
        } else {
            count = 1;
        }
        if (count > max) {
            max = count;
        }
    }
    printf("%d\n", max);
    return 0;
}