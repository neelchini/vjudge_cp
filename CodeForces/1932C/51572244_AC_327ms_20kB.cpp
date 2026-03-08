#include <iostream>
#include <vector>
#include <string>

using namespace std;

#define forn(i,a,b) for(int i=a; i<b; i++)
#define vi vector<int>

int main() {
    int t; cin >> t;
    while(t--){

    int n, m;
    cin >> n >> m;
    int mod = m;

    vi a(n);
    forn(i,0,n) cin >> a[i];

    string str;
    cin >> str;

    int s = 0;
    int e = n - 1;

    for(int i = 0; i < n; i++){
        if(str[i] == 'L') s++;
        else e--;
    }

    vector<int> ans(n);
    int pro = 1;

    for(int i = n - 1; i >= 0; i--){

        if(str[i] == 'L'){
            s--;
            pro = (pro * a[s]) % m;
        }
        else{
            e++;
            pro = (pro * a[e]) % m;
        }
        ans[i] = pro;
    }
    for(auto i : ans) cout << i << ' ';
    cout << '\n';
}
}
