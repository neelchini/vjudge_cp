#include<stdio.h>
int main(){
    int a,b,c,x,y;
    scanf("%d %d %d %d",&a,&b,&c,&x);
    y=b-a;
   double p=(double)c/y;
      if(x<=a)
        printf("1");
    else if(x>b)
        printf("0");
    else
        printf("%.12lf",p);
    return 0;
}