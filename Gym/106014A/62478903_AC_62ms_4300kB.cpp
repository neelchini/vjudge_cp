#define _BITS_STDCPP_H
 
#include <iostream>
#include <vector>
#include <map>
#include <set>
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
 
ll gcd(ll a, ll b) {
    while (b != 0) {
        ll temp = b;
        b = a % b;
        a = temp;
    }
    return a;
} // 0 2 1   

 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(0);
    ll t;
    ll u,v0;
    cin>>t;
 //  vector<vector <ll> > pow((1),1);
 vector<ll> v;
  while (t--)
    {  
       ll n ; cin>>n; 
       v.pb(n);
}
 ll mx = *max_element( v.begin(), v.end());
    ll pow2 [mx+1];
    pow2 [0]=0;
    pow2 [1]= 1;
    ll i=2 ;
    while (i<=mx)
    {
      ll k = sqrt(i);
      if (k*k==i) pow2[i]= pow2[i-1]+1;
      else pow2[i]= pow2[i-1];
      i++;
    }
    for (ll j=0; j<v.size(); j++)
    {
        cout<<pow2[v[j]]<<endl;
    }
   // cout<<mx;
return 0;
}

//1 2 3 4 5 1 2 3 5 4 1 2 3 5 4 30-9=21+3