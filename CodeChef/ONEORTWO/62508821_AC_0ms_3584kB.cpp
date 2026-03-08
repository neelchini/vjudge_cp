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
        ll x, y, flg=0;
        cin>>x>>y;
        if(x<y)
        {
            ll k= y-x;
            if(k==1&&y%2) flg=1;
            else if (k>1) flg=1;
        }
        else if(x>y)
        {
            ll k= x-y;
            if(k==1&&x%2) flg=1;
        }
        else if (x==y)
        {
            if (x%2==0) flg=1;
        }
        if (flg) cout<<"CHEFINA"<<endl;
        else cout<<"CHEF"<<endl;
    }
}