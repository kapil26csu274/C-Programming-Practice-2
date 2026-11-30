#include <stdio.h>
#define MAX 10000

int digitSum(long long x) {
    int s = 0;
    if (x < 0) x = -x;
    while (x > 0) {
        s += (int)(x % 10);
        x /= 10;
    }
    return s;
}

int main(void) {
    int n;
    long long a[MAX];
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX) return 0;
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);

    long long count = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (digitSum(a[i]) == digitSum(a[j])) count++;

    printf("%lld\n", count);
    return 0;
}
