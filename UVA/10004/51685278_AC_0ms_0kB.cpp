#include <bits/stdc++.h>
#define ll long long
#define pb push_back


using namespace std;
bool flag( vector<vector<int>>& listt, int n) {
    vector<int> color(n, -1);
    //vector<bool> vis(n, false);
stack<int> q;
    for (int i=0;i<n;++i) {
        if (color[i]==-1) {

            q.push(i);
            color[i]=0;
            //color[i]=true;

            while (!q.empty()) {
                int u=q.top();
                q.pop();

                for (int v : listt[u]) {
                    if (color[v] == -1) {
                        color[v]=1 - color[u];
                       // vis[v]=true;
                        q.push(v);
                    } else if (color[v] == color[u]) {
                        return false;
                    }
                }
            }
        }
    }

    return true;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
int n,m;
   while(cin>>n&&n){

        cin>>m;

        vector<vector<int>> listt(n);

        for (int i=0;i<m;++i) {
            int u, v;
            cin >> u >> v;
            listt[u].pb(v);
            listt[v].pb(u);
        }
bool yn=flag(listt,n);
        if (yn) {
            cout << "BICOLORABLE."<< endl;
        } else {
            cout << "NOT BICOLORABLE."<< endl;
        }
    }
}
