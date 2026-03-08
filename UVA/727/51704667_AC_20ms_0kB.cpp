#include <iostream>
#include <stack>
#include <cstring>

using namespace std;

int main() {
    int t, j, i, len, k, sz;
    char infix[100];
    char ch[5];
    scanf("%d\n", &t);
    for (j = 1; j <= t; j++) {
        stack<char> stk;
        stk.push('(');
        k = 0;
        while (fgets(ch, 5, stdin)) {
            len = strlen(ch);
            if (len == 1 && ch[0] == '\n')
                break;
            else
                infix[k++] = ch[0];
        }
        infix[k++] = ')';
        sz = k;
        if (j > 1)
            printf("\n");
        for (i = 0; i < sz; i++) {
            if (infix[i] == '(' || infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/') {
                if ((infix[i] == '+' || infix[i] == '-') && (stk.top() == '*' || stk.top() == '/' || stk.top() == '+' || stk.top() == '-')) {
                    while (stk.top() == '*' || stk.top() == '/' || stk.top() == '+' || stk.top() == '-') {
                        printf("%c", stk.top());
                        stk.pop();
                    }
                    stk.push(infix[i]);
                } else if ((infix[i] == '*' || infix[i] == '/') && (stk.top() == '*' || stk.top() == '/')) {
                    printf("%c", stk.top());
                    stk.pop();
                    stk.push(infix[i]);
                } else
                    stk.push(infix[i]);
            } else if (infix[i] == ')') {
                while (stk.top() != '(') {
                    printf("%c", stk.top());
                    stk.pop();
                }
                stk.pop();
            } else
                printf("%c", infix[i]);
        }
        while (!stk.empty()) {
            printf("%c", stk.top());
            stk.pop();
        }
        printf("\n");
    }
    return 0;
}