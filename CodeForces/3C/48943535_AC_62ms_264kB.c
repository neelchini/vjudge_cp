#include <stdio.h>

int main() {
    char tic[3][4];
    int countX = 0, countO = 0, player1 = 0, player2 = 0;

    for (int i = 0; i < 3; i++) {
        scanf("%s", tic[i]);
        for (int j = 0; j < 3; j++) {
            if (tic[i][j] == 'X') countX++;
            if (tic[i][j] == '0') countO++;
        }
    }

    for (int i = 0; i < 3; i++) {
        if (tic[i][0] == tic[i][1] && tic[i][1] == tic[i][2]) {
            if (tic[i][0] == 'X') player1 = 1;
            if (tic[i][0] == '0') player2 = 1;
        }
        if (tic[0][i] == tic[1][i] && tic[1][i] == tic[2][i]) {
            if (tic[0][i] == 'X') player1 = 1;
            if (tic[0][i] == '0') player2 = 1;
        }
    }

    if (tic[0][0] == tic[1][1] && tic[1][1] == tic[2][2]) {
        if (tic[0][0] == 'X') player1 = 1;
        if (tic[0][0] == '0') player2 = 1;
    }

    if (tic[0][2] == tic[1][1] && tic[1][1] == tic[2][0]) {
        if (tic[0][2] == 'X') player1 = 1;
        if (tic[0][2] == '0') player2 = 1;
    }

    if ((player1 && player2)||(player1&&countX==countO)||(player2&&countX>countO)||(countX < countO)||(countX > countO +1)){
        printf("illegal\n");
    } else if (player2) {
        printf("the second player won\n");
    } else if (player1) {
        printf("the first player won\n");
    } else if (countX + countO == 9) {
        printf("draw\n");
    } else if (countX > countO) {
        printf("second\n");
    } else {
        printf("first\n");
    }

    return 0;
}