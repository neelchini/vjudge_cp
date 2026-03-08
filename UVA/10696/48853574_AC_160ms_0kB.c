#include<stdio.h>

int main()
{
    long long int n,value;
    while(scanf("%lld",&n)==1)
    {
        if(n==0)
            break;
       if(n<=100)
        value=91;
    else if(n>100)
        value=n-10;
        printf("f91(%lld) = %lld\n",n,value);
    }
    return 0;
}
