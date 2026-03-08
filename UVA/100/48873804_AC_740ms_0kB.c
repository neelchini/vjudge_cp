#include <stdio.h>

int min(int n, int m) {
    if (n > m) return m;
            else return n;
}
int max(int n, int m) {
    if (n < m)  return m;
    else return n;
}
int main() {
    int n, m, count, maxx, i;
    while (scanf("%d%d", &n, &m) == 2) {
        int a = min(n, m);
        int b = max(n, m);
        maxx = 0;
        for ( i = a; i <= b; i++) {
            count = 1;
            int t = i;
            while (t > 1) {
                if (t % 2 == 1) {
                    t = 3 * t + 1;
                    count++;
                } else {
                    t /= 2;
                    count++;
                }
            }
            maxx= max(count, maxx);
        }
        printf("%d %d %d\n", n, m, maxx);
    }
    return 0;
}
