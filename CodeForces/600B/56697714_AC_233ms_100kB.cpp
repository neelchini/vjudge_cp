#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(0);
    ll t, m, n, flg,  c,  x, y, z;
    int  u,v;
    cin>>n>>m;
  vector<ll> vr(n),ur(m);
  for(int i=0;i<n;i++) cin>>vr[i];
  for( int i=0;i<m;i++) cin>>ur[i];
  sort(vr.begin(),vr.end());
  for(int i=0;i<m;i++){
    cout<<upper_bound(vr.begin(),vr.end(),ur[i])-vr.begin()<<" ";
  }
return 0;}
