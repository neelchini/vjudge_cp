#include<stdio.h>

int main()

{
int t,n,i,j,k;
scanf("%d",&t);
for( i=0;i<t;i++){
int a=0,b=0;
scanf("%d",&n);
int ar[n];
for(j=0;j<n;j++){
scanf("%d",&ar[j]);
}
for(k=0;k<n-1;k++){
if(ar[k]>ar[k+1]) b++;
else if(ar[k]<ar[k+1]) a++;
}
printf("Case %d: %d %d\n",i+1,a,b);
}
return 0;
}