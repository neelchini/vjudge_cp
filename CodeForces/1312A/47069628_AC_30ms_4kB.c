#include<stdio.h>
int main(){
 int t,n,m;
 scanf("%d",&t);
 for(int i=0;i<t;i++)
{
    scanf("%d %d",&n,&m);
    
    if (n%m==0)
        printf("yes\n");
         else
            printf("no\n");


}
return 0;
}