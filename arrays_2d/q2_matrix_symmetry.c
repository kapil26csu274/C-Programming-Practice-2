#include <stdio.h>
#define MAX 100

int main(void) {
    int n;
    static long long m[MAX][MAX];
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%lld", &m[i][j]);

    int symmetric = 1;
    for (int i = 0; i < n && symmetric; i++)
        for (int j = i + 1; j < n; j++)
            if (m[i][j] != m[j][i]) {
                symmetric = 0;
                break;
            }

    printf("%s\n", symmetric ? "YES" : "NO");
    return 0;
}
