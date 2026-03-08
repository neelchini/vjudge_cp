#include<stdio.h>
#include<stdlib.h>
int main(){

int a,b,t;
scanf("%d",&a);
scanf("%d",&b);
t=a;
a=a+b;
b=abs(t-b);
printf("%d\n",a);
printf("%d",b);


}