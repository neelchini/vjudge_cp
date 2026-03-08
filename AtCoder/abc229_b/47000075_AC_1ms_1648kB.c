#include <stdio.h>

int main() {
   long long int a, b;


    scanf("%lld %lld", &a, &b);

    while (a&&b) {
        if ((a%10)+(b%10)>9) {
            printf("Hard\n");
            return 0;
        }
        a/= 10;
        b /= 10;
    }

    printf("Easy\n");
    return 0;
}



