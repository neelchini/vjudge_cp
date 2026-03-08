#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll t, n, x;
    cin >> t;
    string s;
    map<string, ll> mp;
 //   priority_queue<ll, vector<ll>, greater<ll>> pq;

    for (ll i = 1; i <= t; i++) {
        cin >> n >> s;
        if (n == 1) {
            cin >> x;
            mp[s] = x;
            //pq.push(x);
        } else if (n == 2) {
            cin >> x;
            //pq.push(x);
            mp[s] = x;
        } else {
         int a=INT_MAX;
         string aaa;
         for( const auto&pp:mp){
            if(pp.second<a){
                a=pp.second;
                aaa=pp.first;
            }
         }
         cout<<aaa<<" "<<i<<endl;
         mp.erase(aaa);
            }
    }
    return 0;
}