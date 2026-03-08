#include<stdio.h>
int main()
{
    int A,B,C,D,E;

    scanf("%d %d %d",&A,&B,&C);
    D=abs(A);
    E=abs(B);
    if(C%2==0)
    {

        if(D<E)
            printf("<");
        else if(D>E)
            printf(">");
        else if(D==E)
            printf("=");
        
    }
    else
    {

        if(A<B)   printf("<");
        else if(A>B)
           printf(">");
       else if(A==B)
            printf("=");
    }
    return 0;

}