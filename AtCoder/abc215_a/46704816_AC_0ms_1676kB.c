#include<stdio.h>
#include <string.h>
int main(){
    char C[]="Hello,World!";
    char str[15];
    int d;
    scanf("%s",&str);
    
    d=strcmp(C,str);
    if(d==0){
        printf("AC\n");
    }
    else{
       printf("WA");
    }
    return 0;
}