#include<stdio.h>
int main(){
    int n,a,b;
    scanf("%d%d%d",&n,&a,&b);
    if ((100<=n&&n<=200)&&(a>=1)&&(b<=100))
        printf("%d",n-a+b);
}