#define _BITS_STDCPP_H
 
#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#include <algorithm>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <cassert>
#include <iomanip>
 
#define ll long long
#define pb push_back
#include <unordered_map>
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#include <climits>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

ll n, w;
cin>>n; 
cin>>w;
map<ll,ll>mp;
ll a,b,res;
vector<ll>np(n+1), v(n+1);
ll sum=0;
for (int i=1; i<n+1;i++)
{
      cin>>a>>b;
      
     np[i]=a;
     v[i]=b; 
     sum +=b;   
}


ll k;
 vector<ll>dp(sum+1,LLONG_MAX-1e9);
 dp[0]=0;
 
 for(ll i=1;i<=n;i++){ 
    k=v[i];
  for(ll j=sum;j>=k;j--) 
{ 
    dp[j]=  min(dp[j],dp[j-k]+np[i]);
}
}
for (ll i=sum;i>=0;i--)
{
if(dp[i]<=w) 
{res=i;
break;
}
}
cout<<res;



}