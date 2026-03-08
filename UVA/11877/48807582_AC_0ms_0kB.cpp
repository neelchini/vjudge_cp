#include<stdio.h>

int main()
{
    int n, total;
    while(scanf("%d",&n)==1)
    {
        if (n==0)
            break;
        total=0;
        while(n>=3)
        {
            n=n-2;
            total+=1;
        }
        if(n==2)
            total+=1;
        printf("%d\n",total);
    }
    return 0;
}