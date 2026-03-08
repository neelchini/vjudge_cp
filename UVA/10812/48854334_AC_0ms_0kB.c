#include <stdio.h>

int main() {
    int t ;
    scanf("%d", &t);
    while (t--) {
        long long s, d;
    scanf("%lld %lld", &s, &d);
    long long a2 = s + d;
   
    
    long long a = a2 / 2;
    long long b = s - a;
    if (b < 0||a2%2) {
        printf("impossible\n");
        
    }
    else printf("%lld %lld\n", a, b);
    
    }
    return 0;
}
