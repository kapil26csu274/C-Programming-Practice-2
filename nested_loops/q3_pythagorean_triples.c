#include <stdio.h>

int main(void) {
    long long N;
    if (scanf("%lld", &N) != 1) return 0;

    int found = 0;
    for (long long a = 1; a <= N; a++) {
        for (long long b = a + 1; b <= N; b++) {
            long long target = a * a + b * b;
            long long c = b + 1;
            while (c <= N && c * c < target) c++;   /* innermost search for c */
            if (c <= N && c * c == target) {
                printf("%lld %lld %lld\n", a, b, c);
                found = 1;
            }
        }
    }
    if (!found) printf("None\n");
    return 0;
}
