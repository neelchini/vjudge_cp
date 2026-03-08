 
#include <stdio.h>

int main()
{
  
  long long a, b, sum;
  int t;

  
  scanf("%d", &t);

  for(int i=0;i<t;i++)
  {
    
    scanf("%lld %lld", &a, &b);
    
    sum = a + b;
   if (sum%2==0) 
    {printf("%lld.0\n", sum/2);}
 else if (sum%2!=0) {printf ("%lld.5\n",sum/2); }

  }
  return 0;
}
    