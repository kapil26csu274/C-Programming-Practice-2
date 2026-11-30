#include <stdio.h>
#define MAX 100000

int main(void) {
    int n;
    static long long a[MAX];
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX) return 0;
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);

    if (n == 0) {
        printf("0\n");
        return 0;
    }
    int best = 1, cur = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i - 1]) cur++;
        else cur = 1;
        if (cur > best) best = cur;
    }
    printf("%d\n", best);
    return 0;
}
