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
    ll n ,w; cin>>n>>w;
    vector<ll> np(n+1), pro(n+1);
    for (int i=1; i<=n;i++) cin>>np[i]>>pro[i];
    ll dp [n+1][w+1];
    for (int i=0; i<=n;i++)
    {
        for (int j=0;j<=w;j++)
        {
            if (i==0||j==0) dp[i][j]=0;
            else if (j<np[i]) dp[i][j]= dp[i-1][j];
            else dp[i][j]= max(dp[i-1][j], dp[i-1][j-np[i]]+pro[i]);
        }
    }
    cout<<dp[n][w];
}