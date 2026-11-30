#include <stdio.h>

long long rectArea(long long length, long long width) {
    return length * width;
}

int main(void) {
    long long l, w;
    if (scanf("%lld %lld", &l, &w) != 2) return 0;
    printf("%lld\n", rectArea(l, w));
    return 0;
}
