#include <stdio.h>

int main() {
    int a,b,c;  
    scanf("%d%d%d",&a,&b,&c);
    if(a<=b){
    if(c*2>=(b-a+1)){
        for(int i=0;i<b-a+1;i++){
          printf("%d\n",a+i);  
          
        }
    }else{
        for(int i=a; i<=a+c-1;  i++){
          printf("%d\n",i);  
        }
        for(int i=b-c+1; i<=b;  i++){
          printf("%d\n",i);  
        }
    }
    }
    return 0;
}