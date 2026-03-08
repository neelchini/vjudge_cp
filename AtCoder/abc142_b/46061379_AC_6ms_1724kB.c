#include <stdio.h>

int main() {
    int n, k, h;
    int count=0;

    scanf("%d %d", &n, &k);

    for (int i = 0; i<n; i++) {
        scanf("%d", &h);
        if (h >= k) {
            count++;
        }
    }

    printf("%d\n", count); }