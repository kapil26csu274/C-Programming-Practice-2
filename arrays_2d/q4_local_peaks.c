#include <stdio.h>
#define MAX 100

int main(void) {
    int r, c;
    static long long m[MAX][MAX];
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || c < 1 || r > MAX || c > MAX) return 0;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) scanf("%lld", &m[i][j]);

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};
    int peaks = 0;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int isPeak = 1;
            for (int d = 0; d < 4; d++) {
                int ni = i + dr[d], nj = j + dc[d];
                if (ni < 0 || ni >= r || nj < 0 || nj >= c) continue;
                if (m[ni][nj] >= m[i][j]) { isPeak = 0; break; }
            }
            if (isPeak) peaks++;
        }
    }
    printf("%d\n", peaks);
    return 0;
}
