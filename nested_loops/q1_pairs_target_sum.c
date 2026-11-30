#include <stdio.h>
#define MAX 10000

int main(void) {
    int n;
    long long target, a[MAX];
    if (scanf("%d %lld", &n, &target) != 2 || n < 0 || n > MAX) return 0;
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);

    long long count = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] + a[j] == target) count++;

    printf("%lld\n", count);
    return 0;
}
