#include <stdio.h>
#include<string.h>
int main() {
    int t,i;
    scanf("%d", &t);
    char start_month[20], end_month[20];
    char comma;
    int start_date, end_date, start, end;

    for (i = 0; i < t; i++) {
        scanf("%s %d %c %d", start_month, &start_date, &comma, &start);
        scanf("%s %d %c %d", end_month, &end_date, &comma, &end);

        if (strcmp(start_month, "January") == 0 || strcmp(start_month, "February") == 0)
            start = start;
        else
            start++;

        if (strcmp(end_month, "January") == 0 || (strcmp(end_month, "February") == 0 && end_date < 29))
            end--;
        else
            end = end;

        int mul_of_4 = end / 4 - (start - 1) / 4;
        int mul_of_400 = end / 400 - (start - 1) / 400;
        int mul_of_100 = end / 100 - (start - 1) / 100;

        int total = mul_of_4 + mul_of_400 - mul_of_100;
        printf("Case %d: %d\n", i+1, total);
    }

    return 0;
}
