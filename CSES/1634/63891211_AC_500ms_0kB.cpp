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
int main() 
{
  int n,x; cin>>n>>x;
  vector<int>v(n+1); v[0]=0;
  for(int i=1;i<n+1;i++)cin>>v[i];
  const int k=INT_MAX/2; 
    vector<vector<int> > dp(n + 1,vector<int>(x+1,k));
    for (int i = 0; i <= n; i++) dp[i][0] = 0;
      for (int i = 1;i<= n;i++) {
        for (int j = 1;j <= x; j++) {
           
            dp[i][j] = dp[i-1][j];
            if (j >= v[i]&& dp[i][j - v[i]] <k)
                dp[i][j] = min(dp[i][j], 1 + dp[i][j - v[i]]);
        }
    }
 
    if (dp[n][x] >= k)
        cout << -1<< endl;  
    else
       cout<<dp[n][x]<<endl;
}
