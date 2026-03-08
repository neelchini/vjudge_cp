#include <stdio.h>
#include <stdlib.h> 
char* longLongToBinaryString(long long value) {
   
    int numBits = sizeof(long long) * 8; 
   
    char* binaryString = (char*)malloc(numBits + 1);
    if (binaryString == NULL) {
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    int index = 0,i; 
    for ( i = numBits - 1; i >= 0; i--) {
        char bit = ((value >> i) & 1) + '0';
        if (bit == '1' || index > 0) {
            binaryString[index++] = bit;
        }
    }
    binaryString[index] = '\0'; 

    return binaryString;
}

int main() {
    long long n;
int i;
    while (scanf("%lld", &n) == 1) {
        if (n == 0) break;

        char* binaryStr = longLongToBinaryString(n);

        int count = 0;
        for ( i = 0; binaryStr[i] != '\0'; i++) {
            if (binaryStr[i] == '1') count++;
        }
        printf("The parity of %s is %d (mod 2).\n", binaryStr, count);
        free(binaryStr);
    }

    return 0;
}