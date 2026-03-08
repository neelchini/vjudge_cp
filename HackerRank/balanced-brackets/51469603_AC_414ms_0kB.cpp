#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        stack<char> st;
        int flag = 1;
        if (s.size() % 2 != 0) {
            cout << "NO" << endl;

        } else{
        for (int j = 0; j < s.size(); j++) {
            if (s[j] == '(' || s[j] == '{' || s[j] == '[') {
                st.push(s[j]);
            } else if (s[j] == ')' || s[j] == ']' || s[j] == '}') {
                if (st.empty()) {
                    flag = 0;
                    break;
                } else if ((s[j] == ')' && st.top() == '(') ||
                           (s[j] == ']' && st.top() == '[') ||
                           (s[j] == '}' && st.top() == '{')) {
                    st.pop();
                } else {
                    flag = 0;
                    break;
                }
            }
        }
        if (!st.empty() || flag == 0) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }
    }
    return 0;
}