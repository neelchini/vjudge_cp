#include <stdio.h>

int main() {
    int t, a, count = 0, marks[1000], total;
    float avg,percent;

    while(scanf("%d", &t)==1){
    for (int i = 0; i < t; i++) {
        scanf("%d", &a);
        total = 0;

        for (int j = 0; j < a; j++) {
            scanf("%d", &marks[j]);
            total += marks[j];
        }

        avg = (float)total / (float)a;

        count = 0;
        for (int k = 0; k < a; k++) {
            if (marks[k] > avg) {
                count++;
            }
        }

         percent = (float)(100 * count) /(float) a;
        printf("%.3f%%\n", percent);
    }
    }
    return 0;
}