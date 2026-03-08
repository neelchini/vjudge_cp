#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int n, flag=1, flag2=1;
    cin >> n;

    map<int, string> m;
    vector<int> v;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        if (m.find(s.size()) != m.end()&&m[s.size()] != s) {
          flag2=0;
        }

        int p = s.size();
        m[p] = s;
        v.push_back(p);

    }

    if (!flag2) {
        cout << "NO";
        return 0;
    }

    sort(v.begin(), v.end());
for (int i = 0; i < n - 1; i++) {
    if (m[v[i + 1]].find(m[v[i]]) == -1) {
        flag = 0;
        break;
    }
}

        if (!flag) {
            cout << "NO";
            return 0;
        }


    cout << "YES" << endl;
    for (int i = 0; i < n; i++) {
        cout << m[v[i]] << endl;
    }

    return 0;
}
