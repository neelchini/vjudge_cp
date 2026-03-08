#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    if(abs(a-b)==1||abs(a-b)==9)
        printf("Yes");
    
else
      printf("No");
    return 0;
}