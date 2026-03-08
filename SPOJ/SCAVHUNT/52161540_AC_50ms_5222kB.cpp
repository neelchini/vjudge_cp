#include<bits/stdc++.h>
using namespace std;
//map<int, vector<pair<string, string>>> q;
int par[334];

int main(){
    map<string,string>q;
    map<string,int>g;
    vector<string>df;
int t,n,j=1; cin>>t;
 string s,tt,jj;
while(t--){
        q.clear();
df.clear();
g.clear();
   cin>>n;
   for(int i=0;i<n-1;i++){
    cin>>s>>tt;
  //  q[s].push_back(tt);
    q[s]=tt;
    g[tt]=i;
    df.push_back(s);
   }
   int i;
 for( i=0;i<df.size();i++){
        jj=df[i];
    if(g.find(jj)==g.end()) {
        break;
    }
 }
 cout<<"Scenario #"<<j++<<":"<<endl;
 cout<<jj<<endl;
for(int k=0;k<q.size();k++){
        cout<<q[jj]<<endl;
    jj=q[jj];
}
}}
