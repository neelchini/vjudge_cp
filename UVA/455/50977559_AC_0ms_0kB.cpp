 #include <iostream>
#include<string>
using namespace std;

int peri(string s, int k) {
    int len = s.length();
    if (len % k != 0) return 0;

    for (int i = k; i < len; i++) {
        if (s[i] != s[i % k]) {
            return 0;
        }
    }
    return 1;
}

int Period(string s) {
    int len = s.length();
    for (int k = 1; k <= len; k++) {
        if (peri(s, k)) {
            return k;
        }
    }
    return len;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string brk, s;
        cin >> s;
        int per = Period(s);
        cout << per << endl;
        if (t > 0) cout << endl;
    }
}
