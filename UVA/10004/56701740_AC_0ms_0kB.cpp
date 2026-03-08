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
    queue<int>q;
    while(cin>>n&&n)
    {
    cin>>m;
    vector<int>a[n];
    while(m--){
        cin>>x>>y;
        a[x].pb(y);
        a[y].pb(x);
    }
    flg=1;
    vector<int> ar(n,-1);
    for(int i=0;i<n;i++){
        if(ar[i]==-1){
            q.push(i);
            ar[i]=0;
            while(!q.empty()&&flg){
            int u=q.front();
            q.pop();
            for(auto it:a[u]){
                if(ar[it]==-1){
                    q.push(it);
                    ar[it]=1-ar[u];
                } else if( ar[it]==ar[u]){
                flg=0; break;}
            }
            }
        }
    }
    if(flg) cout<<"BICOLORABLE."<<endl;
    else cout<<"NOT BICOLORABLE."<<endl;
    }
return 0;}

