#include <stdio.h>

int main() {
    int t;
   unsigned long long int A, B, C, D, i, j, cot = 1, x, n;

    scanf("%d", &t);

    for(i=0;i<t;i++) {
        scanf("%llu", &n);

        x = (10 * n) / 9;
        x--;

        printf("Case %llu:", cot);

        if (x - (x / 10) == n) {
            printf(" %llu", x);
        }

        x++;
        printf(" %llu", x);
        x++;

        if (x - (x / 10) == n) {
            printf(" %llu", x);
        }

        printf("\n");
        cot++;
    }

    return 0;
}