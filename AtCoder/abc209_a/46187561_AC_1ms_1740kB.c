#include<stdio.h>

int main(){
    
    int a,b,i,o;
    o = 0;

    scanf("%d%d",&a,&b);

    if(a>b){
        o = 0;
    }
    else{
        for(i=a; i<=b; i++){
            o++;
        }
    }
    printf("%d", o);
    return 0;
}