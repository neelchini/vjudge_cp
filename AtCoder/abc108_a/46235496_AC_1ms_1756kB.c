#include <stdio.h>
int main() {
int K,odd=0,even=0;

    scanf("%d",&K);
    
    for(int i=1;i<=K;i++)
    {
        if(i%2==0){
        ++even;
        }
        else if(i%2!=0){
        ++odd;
    }
    }
    printf("%d",even*odd);
    return 0;
}
    