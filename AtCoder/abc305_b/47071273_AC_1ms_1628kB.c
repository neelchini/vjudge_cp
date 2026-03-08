#include<stdio.h>
int main(){

    char p, q;
    scanf("%c %c",&p,&q);
    if (p == 'A' || q == 'A') {
        if (q == 'B' || p == 'B') printf("3");
        if (q == 'C' || p == 'C') printf("4");
        if (q == 'D' || p == 'D') printf("8");
        if (q == 'E' || p == 'E') printf("9");
        if (q == 'F' || p == 'F') printf("14");
        if (q == 'G' || p == 'G') printf("23");
        return 0;
    } else if (q == 'B' || p == 'B') {
        if (q == 'A' || p == 'A')printf("3");
        if (q == 'C' || p == 'C') printf("1");
        if (q == 'D' || p == 'D') printf("5");
        if (q == 'E' || p == 'E')printf("6");
        if (q == 'F' || p == 'F') printf("11");
        if (q == 'G' || p == 'G') printf("20");
        return 0;
    } else if (q == 'C' || p == 'C') {
        if (q == 'A' || p == 'A') printf("4");
        if (q == 'B' || p == 'B') printf("1");
        if (q == 'D' || p == 'D') printf("4");
        if (q == 'E' || p == 'E') printf("5");
        if (q == 'F' || p == 'F') printf("10");
        if (q == 'G' || p == 'G') printf("19");
        return 0;
    } else if (q == 'D' || p == 'D') {
        if (q == 'A' || p == 'A') printf("8");
        if (q == 'B' || p == 'B') printf("5");
        if (q == 'C' || p == 'C') printf("4");
        if (q == 'E' || p == 'E') printf("1");
        if (q == 'F' || p == 'F') printf("6");
        if (q == 'G' || p == 'G') printf("15");
        return 0;
    } else if (q == 'E' || p == 'E') {
        if (q == 'B' || p == 'B') printf("6");
        if (q == 'C' || p == 'C') printf("5");
        if (q == 'D' || p == 'D') printf("1");
        if (q == 'A' || p == 'A') printf("9");
        if (q == 'F' || p == 'F') printf("5");
        if (q == 'G' || p == 'G') printf("14");
        return 0;
    } else if (q == 'F' || p == 'F') {
        if (q == 'A' || p == 'A')  printf("14");
        if (q == 'B' || p == 'B') printf("11");
        if (q == 'C' || p == 'C') printf("10");
        if (q == 'D' || p == 'D') printf("6");
        if (q == 'E' || p == 'E') printf("5");
        if (q == 'G' || p == 'G') printf("9");
        return 0;
    } else if(q == 'G' || p == 'G') {
        if (q == 'B' || p == 'B') printf("20");
        if (q == 'C' || p == 'C') printf("19");
        if (q == 'D' || p == 'D') printf("15");
        if (q == 'E' || p == 'E') printf("14");
        if (q == 'F' || p == 'F')printf("9");
        if (q == 'A' || p == 'A') printf("23");
        return 0;
    }
return 0;
}