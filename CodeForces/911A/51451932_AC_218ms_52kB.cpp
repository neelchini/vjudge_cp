#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int n;
    vector<ll> v, u, y;
    ll x, mn = LLONG_MAX;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
        u.push_back(x);
    }
    int cnt, flag = 0;
    sort(v.begin(), v.end());
    for (int i = 0; i < n; i++) {
        if (v[0] == u[i]) {
            for (int j = i + 1; j < n; j++) {
                if (v[0] == u[j]) {
                    cnt = j - i;
                    if (cnt < mn)
                        mn = cnt;
                    break;
                }
            }
        }
    }

    cout << mn;

    return 0;
}


