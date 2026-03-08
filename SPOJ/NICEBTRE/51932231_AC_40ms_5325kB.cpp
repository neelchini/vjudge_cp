#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define mx LLONG_MAX
#define mn LLONG_MIN
using namespace std;
int dpth(string tree, int n, int& idx)
{
    if (idx >= n || tree[idx] == 'l')
        return 0;
    idx++;
    int left = dpth(tree, n, idx);
    idx++;
    int right = dpth(tree, n, idx);

    return 1+max(left, right);
}
int hudai(string tree, int n)
{
    int index = 0;
    return dpth(tree, n, index);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    string s;
    cin>>t;
    while(t--){
    cin>>s;
    int n=s.size();
    int d=hudai(s,n);
    cout<<d<<endl;
    }
}
