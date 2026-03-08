
#include <stdio.h>
#include<math.h>
int main() {
 int ax,ay,bx,by,cx,cy,dx,dy,area,t;
 scanf("%d",&t);
 for(int i=1;i<=t;i++){
        scanf("%d%d%d%d%d%d",&ax,&ay,&bx,&by,&cx,&cy);
    dx=ax+cx-bx;
    dy=cy-by+ay;
    area=abs(ax*by+bx*cy+cx*ay-ax*cy-cx*by-bx*ay);
    printf("Case %d: %d %d %d\n",i,dx,dy,area);
 }

    return 0;
}