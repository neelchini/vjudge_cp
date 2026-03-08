#include <stdio.h>
#include <string.h>

int main() {
    char str[10000];
while(gets(str))

   {
        for (long int i = 0; i < strlen(str); i++) {
                printf("%c", str[i] - 7);
        }
        printf("\n");
    }

    return 0;

}
