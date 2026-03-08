


#include <stdio.h>
int main(){
int a,b,x;
while(scanf("%d",&a)==1){
if(a==0) break;
b=0;
for(int i=0;i<3;i++){
while(a>0){
b+=a%10;
a/=10;
}
a=b; 
b=0;
}
printf("%d\n",a);
}


}


