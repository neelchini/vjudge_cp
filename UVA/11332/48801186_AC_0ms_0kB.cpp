
#include <stdio.h>

int main() {
  int a;
  int b;
  while(scanf("%d",&a)!=0){
        b=0;
      for(int i=0;i<3;i++){
      while(a>0){
          b=b+a%10;
          a=a/10;
      }
          a=b;
          b=0;
      }
      if (a!=0) printf("%d\n",a);
      else break;
  }
    return 0;
}