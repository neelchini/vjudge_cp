#include <stdio.h>

int main() {
    int velocity, time;
    while (scanf("%d %d", &velocity, &time) == 2) {
        int distance = 2 * velocity * time;
        printf("%d\n", distance);
    }
    return 0;
}
