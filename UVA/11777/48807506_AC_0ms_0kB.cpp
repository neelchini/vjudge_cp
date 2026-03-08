#include <stdio.h>
float Largest(int a, int b, int c) {
    int largest, secondLargest;

    if (a >= b && a >= c) {
        largest = a;
        secondLargest = (b >= c) ? b : c;
    } else if (b >= a && b >= c) {
        largest = b;
        secondLargest = (a >= c) ? a : c;
    } else {
        largest = c;
        secondLargest = (a >= b) ? a : b;
    }
   float avg=(largest+secondLargest)/2.00;
   return avg;
}
int main() {
   int t,t1,t2,c1,c2,c3,att,fina;
   float avg,total;
   scanf("%d",&t);
            for(int i=0;i<t;i++){
                scanf("%d%d%d%d%d%d%d",&t1,&t2,&fina,&att,&c1,&c2,&c3);
                 avg= Largest(c1,c2,c3);
                 total=t1+t2+fina+att+avg;
                 if(total>=90) printf("Case %d: A\n",i+1);
                 else if( total<90 && total>=80) printf("Case %d: B\n",i+1);
                 else if(total<80 && total >=70) printf("Case %d: C\n",i+1);
                 else if (total<70 && total>=60) printf("Case %d: D\n",i+1);
                 else if( total<60) printf("Case %d: F\n",i+1);
            }

            return 0;
}