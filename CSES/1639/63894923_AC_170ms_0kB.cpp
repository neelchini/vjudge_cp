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
    int n;
    string a, b;
    cin >> a>>b;
    n= a.size()+1;
    int m= b.size()+1;
    int dp[n][m];
  //  vector<vector<int> > dp(n, vector<int>(m));
    for(int i = 0; i <n; i++) dp[i][0]=i;
       for(int i = 0; i <m; i++) dp[0][i]=i;
  
    for (int i=1; i<n;i++)
    {
        for (int j=1; j<m;j++)
    {
           if(a[i-1]==b[j-1]) dp[i][j]=dp[i-1][j-1];
           else dp[i][j]= min(dp[i-1][j],min(dp[i][j-1],dp[i-1][j-1]))+1;
    }
    }
   
    // for(int i=0;i<seq.size();i++)
    // cout <<seq[i] << " "<<endl;
    cout<<dp[n-1][m-1];
    return 0;
}
