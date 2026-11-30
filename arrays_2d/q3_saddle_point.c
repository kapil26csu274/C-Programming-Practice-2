#include <stdio.h>
#define MAX 100

/* Prints 0-based row and column (change "+ 0" to "+ 1" below for 1-based). */
int main(void) {
    int r, c;
    static long long m[MAX][MAX];
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || c < 1 || r > MAX || c > MAX) return 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%lld", &m[i][j]);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int minInRow = 1, maxInCol = 1;
            for (int k = 0; k < c; k++)
                if (m[i][k] < m[i][j]) { minInRow = 0; break; }
            for (int k = 0; k < r; k++)
                if (m[k][j] > m[i][j]) { maxInCol = 0; break; }
            if (minInRow && maxInCol) {
                printf("%d %d %lld\n", i + 0, j + 0, m[i][j]);
                return 0;
            }
        }
    }
    printf("None\n");
    return 0;
}
