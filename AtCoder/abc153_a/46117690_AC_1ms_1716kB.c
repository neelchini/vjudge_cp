#include <stdio.h>

int main() {
int h, a; 
    int i=0;
    
    scanf("%d %d",&h,&a);
    while(h>=(1-a)){
    h=h-a; 
   if(h>=1-a)  i++;  
        
    } 
     printf("%d",i);  
}
