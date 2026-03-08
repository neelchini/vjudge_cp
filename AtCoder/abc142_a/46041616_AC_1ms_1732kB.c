#include <stdio.h>



int main() {
    int n;
    scanf("%d",&n);
   
    if(n%2==0) printf("%f",n*0.5/n);
    if(n%2==1) printf("%f",(n+1)*0.5/n);
    
    
    
}