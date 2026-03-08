#include <stdio.h>

int main()
{
  int n,a,b,min_ex;
  scanf("%d",&n);
  if(1 <=n && n<= 20){
         scanf("%d %d",&a,&b);
         if(1<= a<= 50 && 1<=b<= 50){
            if( (a*n)<b) {
          min_ex=  a*n;
               }else{
                  min_ex =b;
               }
   
            printf("%d",min_ex); 
         }
  }
  
  return 0; 
   }