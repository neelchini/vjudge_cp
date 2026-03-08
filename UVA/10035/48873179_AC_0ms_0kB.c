#include <stdio.h>

int main() {
    long long int a, b, count, carry;
    while (scanf("%lld %lld", &a, &b) == 2) {
        if (a == 0 && b == 0)
            break;
        count = 0;
        carry = 0;
        while (a > 0||b > 0) {
            int a2=a % 10;
            int b2=b % 10;
            a /= 10;
            b /= 10;
            int sum = a2 + b2 + carry;
            if (sum > 9) {
                carry = 1;
                count++;
            } else carry = 0;
        }
        if (count == 0)
            printf("No carry operation.\n");
        else if (count == 1)
            printf("1 carry operation.\n");
        else
            printf("%d carry operations.\n", count);
    }
    return 0;
}
