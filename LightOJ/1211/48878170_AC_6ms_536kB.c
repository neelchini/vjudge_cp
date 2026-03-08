#include <stdio.h>

int main()
{
    int t, n, x1, y1, z1, x2, y2, z2,i,j;
    int xF, yF, zF, xN, yN, zN;
    scanf("%d", &t);
    for ( i = 0; i < t; i++)
    {
        xF = 0, yF = 0, zF = 0, xN = 1001, yN = 1001, zN = 1001;
        scanf("%d", &n);
        for ( j = 0; j < n; j++)
        {
            scanf("%d %d %d %d %d %d", &x1, &y1, &z1, &x2, &y2, &z2);

            if (x1 > xF)
                xF= x1;
            if (y1 > yF)
                yF = y1;
            if (z1 > zF)
                zF = z1;
            if (x2 < xN)
                xN = x2;
            if (y2 < yN)
                yN = y2;
            if (z2 < zN)
                zN= z2;
        }

        if ((xN- xF) > 0 && (yN - yF) > 0 &&(zN - zF)> 0)
            printf("Case %d: %d\n", i+1, (xN- xF)* (yN - yF) * (zN - zF));
        else
            printf("Case %d: 0\n", i+1);
    }
    return 0;
}
