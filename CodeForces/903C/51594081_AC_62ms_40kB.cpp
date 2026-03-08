#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    vector<ll>v;
    int t,cnt=0;
    cin>>t;
    ll a;
    for(int i=0;i<t;i++){
        cin>>a;
        v.pb(a);
    }
    int j=0;
   sort(v.begin(),v.end());
   for(int i=1;i<t;i++){
    if(v[i]>v[j]){
        cnt++;
        j++;
    }
   }
   cout<<t-cnt;
}
