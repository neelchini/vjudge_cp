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
    cin >> n;
    vector<int>v(n),seq;
    for(int i = 0; i < n; i++) cin >>v[i];
    int lf, r, m;
    for (int i=0; i<n;i++)
    {
         lf=0; r=seq.size();
         while(lf<r)
         {
            m=lf+(r-lf)/2;
            if(seq[m]<v[i])
            lf=m+1;
            else r=m;
         }
         if(lf==seq.size())
         seq.pb(v[i]);
         else seq[lf]=v[i];
    }
   
    // for(int i=0;i<seq.size();i++)
    // cout <<seq[i] << " "<<endl;
    cout<<seq.size();
    return 0;
}
