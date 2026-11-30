#include <stdio.h>

/* Binary search on the root; no floating-point sqrt. */
int isPerfectSquare(long long n) {
    long long lo = 0, hi = 3037000499LL; /* floor(sqrt(LLONG_MAX)) */
    if (n < 0) return 0;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        long long sq = mid * mid;
        if (sq == n) return 1;
        if (sq < n) lo = mid + 1;
        else hi = mid - 1;
    }
    return 0;
}

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;
    printf("%d\n", isPerfectSquare(n));
    return 0;
}
