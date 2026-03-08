#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    map<string, string> mp;

    for (int i = 0; i < n; i++) {
        string s, t;
        cin >> s >> t;
        mp[t] = s;
    }

    map<string, string> mo;

    for (int i = 0; i < m; i++) {
        string p, q, w;
        cin >> p >> q;
        for (int j = 0; j < q.size() - 1; j++) {
            w.push_back(q[j]);
        }
        cout << p << " " << q << " #" << mp[w] << endl;
    }

    return 0;
}
