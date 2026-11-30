#include <stdio.h>
#define MAX 100

int main(void) {
    int r, c;
    static long long m[MAX][MAX];
    long long rowSum[MAX] = {0}, colSum[MAX] = {0};

    if (scanf("%d %d", &r, &c) != 2 || r < 1 || c < 1 || r > MAX || c > MAX) return 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            scanf("%lld", &m[i][j]);
            rowSum[i] += m[i][j];
            colSum[j] += m[i][j];
        }

    for (int i = 0; i < r; i++) printf("%lld%c", rowSum[i], i == r - 1 ? '\n' : ' ');
    for (int j = 0; j < c; j++) printf("%lld%c", colSum[j], j == c - 1 ? '\n' : ' ');
    return 0;
}
