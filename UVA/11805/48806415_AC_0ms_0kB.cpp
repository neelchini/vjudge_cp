#include<stdio.h>
int main()
{
 int n,k,p,t;
 scanf("%d",&t);
 for(int count=0; count<t; count++)
 {
  scanf("%d%d%d",&n ,&k, &p);
  printf("Case %d: %d\n", count+1, (((k-1+p)%n)+1));

 }
 return 0;
}
