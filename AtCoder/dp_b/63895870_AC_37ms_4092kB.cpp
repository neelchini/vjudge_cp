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
    int n,k;
    string a, b;
    cin >>n>>k;
    vector<int>v(n),seq(n,INT32_MAX); for(int i=0; i<n; i++) cin>>v[i];
    seq[0]=0;
    seq[1]=abs(v[0]-v[1]);
    for(int i=2; i<n; i++){
    for (int j=1;j<=i&&j<=k;j++)
    {
       seq[i]= min(abs(seq[i-j]+abs(v[i]-v[i-j])),seq[i]);
    }}
    cout<<seq[n-1];
}