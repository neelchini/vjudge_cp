#include<bits/stdc++.h>

#define ll long long
#define pb push_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
using namespace std;
 
   

int main() 
  {
   int t;
  // cin>>t;
  ll x,a,b, flg,sum; ll k;
   string r,s;
  // while(t--)
  //   { 
     cin>>a>>b;
     vector<ll> v(a),c(b);
     for(int i=0;i<a;i++) cin>>v[i];
     for(int i=0;i<b;i++) cin>>c[i];
     sort(v.begin(),v.end());
      sort(c.begin(),c.end());
      flg=LLONG_MAX;
      //for()
      // for(int i=0;i<a;i++) {
      //   for(int j=0; j<b;j++){
      //     flg= min (flg, abs(c[j]-v[i]));
      //   }
      // }
      int i =0, j =0;

    
    while(i<a && j< b){
        flg =min(flg,abs(v[i]-c[j]));
        if (v[i] <c[j]) i++; else j++; 
    }

      cout<<flg<<endl;
    } 