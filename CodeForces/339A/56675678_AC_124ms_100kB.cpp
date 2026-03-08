#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(0);
    ll t, m, n, flg,  c,  x, y, z;
    int  u,v;
    string s,r="",tr="WUB"; cin>>s;
    u=s.size();
    int jnk=0,k=0 ,cnt=0;
    for(int i=0;i<u;i++){
    if(s[i]=='1'||s[i]=='2'||s[i]=='3'){
       r+=s[i];
       }
    }
        sort(r.begin(),r.end());
    for(int i=0;i<r.size();i++){
        if(i==r.size()-1) cout<<r[i];

else cout<<r[i]<<"+";
    }
}

