#include <stdio.h>
#define MAX 100001

int main(void) {
    char s[MAX];
    if (scanf("%100000s", s) != 1) return 0;

    int i = 0;
    while (s[i] != '\0') {
        int j = i;
        while (s[j] == s[i]) j++;          /* extend the run */
        printf("%c%d", s[i], j - i);
        i = j;
    }
    printf("\n");
    return 0;
}
