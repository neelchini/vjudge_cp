#include <bits/stdc++.h>
using namespace std;
#define pb push_back


vector<int> a;
int n,m,s,d,cnt;
int solve() {
    vector<int>flag,pass;
    if (a[0]<= s) return 0;
    int atm=a[0]-1;
    flag.pb(0), pass.pb(atm), cnt++;
    for (int i=0;i < n-1; i++) {
        if (a[i +1]-a[i] <= s + 1) continue;
        if (a[i]+ 1-atm > d) return 0;
        flag.pb(1),pass.pb(a[i] + 1- atm),cnt++;
        flag.pb(0),pass.pb(a[i+1]-a[i]- 2),cnt++;
        atm = a[i + 1]-1;
    }
    if (a[n-1] + 1-atm > d) return 0;
    flag.pb(1), pass.pb(a[n-1] + 1-atm), cnt++;
    if (a[n-1] + 1 != m)
        flag.pb(0), pass.pb(m-a[n-1]-1), cnt++;
    for (int i = 0; i < cnt; i++) {
        if (flag[i])cout <<"JUMP ";
        else cout <<"RUN ";
        cout << pass[i] << endl;
    }
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >>n>>m>>s>>d;
    a.resize(n);
    for (int i=0;i<n; i++) cin>> a[i];
    sort(a.begin(),a.end());

    if (!solve()) cout<< "IMPOSSIBLE"<<endl;

}
