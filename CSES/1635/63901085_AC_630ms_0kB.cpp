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
const ll mod= 1e9 + 7;
using namespace std;
int main() {
    ll n ,w; cin>>n>>w;
    vector<ll> np(n+1), pro(n+1);
    for (int i=1; i<=n;i++) cin>>np[i];
    vector<ll>dp (w+1,0);
    dp[0]=1;
    for (int i=1; i<=w;i++)
    {
        for (int j=1;j<=n;j++)
        {
          if(i>=np[j]) dp[i]= (dp[i]+dp[i-np[j]])% mod;

        } //cout<<dp[i]<<" ";
    }
    cout<<dp[w];
}
