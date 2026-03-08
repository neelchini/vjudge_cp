#include <stdio.h>
#include <math.h>

int main()
{
    int t, ox, oy, ax, ay, bx, by;
    scanf("%d", &t);
    double a, b, c, angle;
    for (int i = 0; i < t; i++)
    {
        scanf("%d %d %d %d %d %d", &ox, &oy, &ax, &ay, &bx, &by);

        a = sqrt(pow(ax - ox, 2) + pow(ay - oy, 2));
        b = sqrt(pow(bx - ox, 2) + pow(by - oy, 2));
        c = sqrt(pow(ax - bx, 2) + pow(ay - by, 2));

        angle = acos((pow(a, 2) + pow(b, 2) - pow(c, 2)) / (2 * a * b));

        printf("Case %d: %lf\n", i+1, a * angle);
    }
    return 0;
}
