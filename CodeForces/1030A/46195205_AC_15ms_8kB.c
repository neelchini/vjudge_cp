#include <stdio.h>
int main() {
  int n, m;
    int sum =0;
  scanf("%d",&n);
  for(int i = 0; i <= n; i++) {
        scanf("%d",&m);
         sum=sum+m;}
        if(sum>0)
      printf("HARD");
      else
    printf("EASY");
  
  return 0;
}