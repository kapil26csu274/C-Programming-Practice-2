#include <stdio.h>
#define MAX 10000

int main(void) {
    int n;
    long long a[MAX];
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX) return 0;
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);

    long long best = -1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long d = a[i] - a[j];
            if (d < 0) d = -d;
            if (best < 0 || d < best) best = d;
        }
    }
    printf("%lld\n", best);
    return 0;
}
