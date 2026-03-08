#include <stdio.h>

int main() {
    char s[16];
    scanf("%s", s);
    for (int i = 2; i <= 16; i += 2) {
        if (s[i - 1] != '0') {
            printf("No\n");
            return 0;
        }
    }
    printf("Yes\n");
    return 0;
}
