#include<stdio.h>

int main()

{
long long int m;
while(scanf("%lld",&m)==1){
if(m<0) break;
printf("%lld\n",(m*m+m+2)/2);

}
return 0;
}