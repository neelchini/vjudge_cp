#include <stdio.h>
#include <string.h>

int main() {
    long long int n;
    int t, i;
    char str[6] = "Alice", atr[4] = "Bob", qtr[7];
    scanf("%d", &t);
    for (i = 0; i < t; i++) {
        scanf("%lld", &n);
        scanf("%s", qtr);
        if(strlen(qtr)==strlen(str)){
        if(n%3==1) printf("Case %d: %s\n",i+1,atr);
        else printf("Case %d: %s\n",i+1,str);
        }
        else { if(n%3!=0)printf("Case %d: %s\n",i+1,atr);
      else printf("Case %d: %s\n",i+1,str);
      }
    }
    return 0;
}
    