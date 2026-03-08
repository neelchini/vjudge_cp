#include <stdio.h>
#include<math.h>

int main()
{
   int R,r,H,h,dR;
   int i,t;
  double volume,nR,pi=2.0*acos(0.0);
   scanf("%d",&t);
   for(i=0;i<t;i++){
    scanf("%d%d%d%d",&R,&r,&H,&h);
    dR=R-r;
    nR=h/(H * 1.0) * dR  + r;
     volume=(pi*h/3)*(nR*nR+r*r+nR*r);
    printf("Case %d: %.10lf\n",i+1,volume);
   }

    return 0;
}
