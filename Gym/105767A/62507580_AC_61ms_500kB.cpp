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

int main ()
{
    ll t; cin>>t;
    while (t--)
    {
        ll n; cin>>n;
        vector<ll>v;
        ll k= 2*n;
        while (k>0||v.size()<n)
        {   
            v.pb(k);
            k--;
        }
        for (ll i=0; i<n; i++)
        cout<<v[i]<<" ";
        cout<<endl;
    }
}