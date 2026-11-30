#include <stdio.h>
long long sum(long long n) {
    long long s = 0;

    for (long long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            if (i != n)
            {
            	s += i;
			}

            if (i != n / i && n / i != n)
            {
            	s += n / i;
			}
        }
    }
    return s;
}
int main() {
    long long s;
    scanf("%lld", &s);
