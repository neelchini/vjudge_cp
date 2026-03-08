#include <stdio.h>

int main()
{
    int i, n, l, sum = 0, flvr= 300, apple = 0;
    scanf("%d %d", &n, &l);
    for(i =1; i<= n; i++){
        if(abs(l + i - 1) < flvr){
            flvr = abs(l + i - 1);
            apple = i;
        }
    }
    for(i = 1; i <= n; i++){
        if(i != apple){
            sum += l + i - 1;
        }
    }
        printf("%d", sum);


    return 0;
}