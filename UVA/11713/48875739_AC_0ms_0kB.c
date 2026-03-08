#include <stdio.h>
#include <string.h>

int main()
{
    int i, j, t;
    char str[25], atr[25];
    while(scanf("%d",&t)==1)
    {
        for(i=0; i<t; i++)
        {
            scanf("%s", &str);
            scanf("%s", &atr);

            if(strlen(atr)!=strlen(str))
            {
                printf("No\n");
            }
            else
            {
                for(j=0; j<strlen(str); j++)
                {
                    if((atr[j]=='a'||atr[j]=='e'||atr[j]=='i'||atr[j]=='o'||atr[j]=='u') && (str[j]=='a'||str[j]=='e'||str[j]=='i'||str[j]=='o'||str[j]=='u'))
                    {
                        continue;
                    }
                    else if(atr[j]==str[j])
                    {
                        continue;
                    }
                    else
                        break;
                }
                if(strlen(atr)==j)
                    printf("Yes\n");
                else
                    printf("No\n");
            }
        }
    }
    return 0;
}
