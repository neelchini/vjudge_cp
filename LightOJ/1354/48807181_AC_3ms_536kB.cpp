#include <stdio.h>

int main() {
    int num, dec_value, base, temp;
    int binary[4], decimal[4], i, t;
    char s[2];

    scanf("%d", &t);
    for (i = 1; i <= t; i++) {
        scanf("%d%c%d%c%d%c%d", &decimal[0], &s, &decimal[1], &s, &decimal[2], &s, &decimal[3]);
        scanf("%d%c%d%c%d%c%d", &binary[0], &s, &binary[1], &s, &binary[2], &s, &binary[3]);

        for (int i = 0; i < 4; i++) {
            dec_value = 0;
            base = 1;
            temp = binary[i];
            while (temp) {
                int last = temp % 10;
                dec_value += last * base;
                base *= 2;
                temp /= 10;
            }
            binary[i] = dec_value;
        }

        if (binary[0] == decimal[0] && binary[1] == decimal[1] && binary[2] == decimal[2] && binary[3] == decimal[3]) {
            printf("Case %d: Yes\n", i);
        } else {
            printf("Case %d: No\n", i);
        }
    }

    return 0;
}
