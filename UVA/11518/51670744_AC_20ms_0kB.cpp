#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define siz 10000
using namespace std;
int done[siz];
vector<int>v[siz];
 void dfs(int s){
     done[s]=1;
 for(int i=0;i<v[s].size();i++){
    int x=v[s][i];
        if(done[x]==0) dfs(x);
 }

 }

int main() {
     ios_base::sync_with_stdio(false);
    cin.tie(NULL);
//vector<int>q;
    int t,n,m,l;
   cin>>t;
    while(t--) {
        //cin>>n;
         cin>>n>>m>>l;


        for(int i=0; i<n+1; i++) {
            done[i]=0;
            v[i].clear();
        }
        int h,k,x,cnt=0;
for(int i=0;i<m;i++) {
        cin>>h>>k;
 v[h].pb(k);
 }
for(int i=0;i<l;i++){
        cin>>x;
dfs(x);
}
for(int i=0;i<n+1;i++){if(done[i]) cnt++; }
cout<<cnt<<endl;
    }
}
