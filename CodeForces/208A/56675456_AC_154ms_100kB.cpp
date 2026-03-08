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
            jnk=0;
        if(s[i]=='W'){
            for(int j=1;j<3;j++){
                if(s[i+j]==tr[j]) jnk++;
            } if(jnk==2) cnt++; }
     if(jnk<2) r+=s[i];
     else if(r.size()>0) r+=" ";
            if (jnk==2) i=i+2;
        }

cout<<r<<endl;

}

