#include<stdio.h>

int main(){
    
     long int n;
     
    scanf("%ld",&n);
    if (-2147483648<=n&&n<=2147483647)

    printf("Yes");
    else printf("No");
    return 0;
}