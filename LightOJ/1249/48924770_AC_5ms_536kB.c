#include <stdio.h>
#include <string.h>

int main()
{
    int i, t, n, count = 1;
    int a, b, c, dimension, max = -1, min = 1000000;
    char str[22], str1[22], str2[22];

    scanf("%d", &t);
    while (t--)
    {
        int max = -1, min = 10000000;
        scanf("%d", &n);

        for (i = 0; i < n; i++)
        {
            scanf("%s %d %d %d", str, &a, &b, &c);
            dimension = a * b * c;

            if (dimension > max)
            {
                strcpy(str1, str);
                max = dimension;
            }
            if (dimension < min)
            {
                strcpy(str2, str);
                min = dimension;
            }
        }

        if (max == min)
            printf("Case %d: no thief\n", count++);
        else
            printf("Case %d: %s took chocolate from %s\n", count++, str1, str2);
    }

    return 0;
}
