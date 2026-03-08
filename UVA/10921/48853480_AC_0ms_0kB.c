#include <stdio.h>
#include <string.h>

int main() {
    char s[30];
    int i;
    while (scanf("%s", s) != EOF) {
        for (i = 0; i < strlen(s); i++) {
            
             if (s[i] == 'A' || s[i] == 'B' || s[i] == 'C') {
                printf("2");
            } else if (s[i] == 'D' || s[i] == 'E' || s[i] == 'F') {
                printf("3");
            } else if (s[i] == 'G' || s[i] == 'H' || s[i] == 'I') {
                printf("4");
            } else if (s[i] == 'L' || s[i] == 'K' || s[i] == 'J') {
                printf("5");
            } else if (s[i] == 'O' || s[i] == 'N' || s[i] == 'M') {
                printf("6");
            } else if (s[i] == 'Q' || s[i] == 'R' || s[i] == 'S' || s[i] == 'P') {
                printf("7");
            } else if (s[i] == 'T' || s[i] == 'U' || s[i] == 'V') {
                printf("8");
            } else if (s[i] == 'W' || s[i] == 'X' || s[i] == 'Y' || s[i] == 'Z') {
                printf("9");
            }
            else printf("%c",s[i]);
        }
        printf("\n");
    }
    return 0;
}
