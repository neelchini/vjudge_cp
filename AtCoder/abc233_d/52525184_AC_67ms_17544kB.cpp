#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define siz 10000
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(0);
    ll t, x, cnt = 0;
    map<ll, ll> mp;
    cin >> t >> x;
    ll ar[t + 1];
    ar[0] = 0;

    for (int i = 1; i <= t; i++) {
        cin >> ar[i];
        ar[i] += ar[i - 1];
    }

    mp[0] = 1;

    for (int i = 1; i <= t; i++) {
        if (mp.count(ar[i] - x))
            cnt += mp[ar[i] - x];

        mp[ar[i]]++;
    }

    cout << cnt << endl;
}
