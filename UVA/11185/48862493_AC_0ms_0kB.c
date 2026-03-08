

#include <stdio.h>
#include <math.h>

long long convert(int n) {
  long long ter = 0, rem, i = 1;
  while (n != 0) {
    rem = n % 3 ;
    n /= 3;
    ter += rem * i;
    i *= 10;
  }
  return ter;
}

int main() {
  long long ter,n;
while( scanf("%lld", &n)==1){
if (n<0) break;
  ter = convert(n);
  printf("%lld\n",ter);
}
  return 0;
}

