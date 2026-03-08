#include<stdio.h>

int main()

{
long int a,b;

while(scanf("%ld%ld",&a,&b)!=EOF){
if(b>a) printf("%ld\n",b-a);
else printf ("%ld\n",a-b);
}

return 0;

}