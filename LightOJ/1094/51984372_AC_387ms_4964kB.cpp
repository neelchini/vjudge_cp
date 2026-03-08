#include <bits/stdc++.h>
using namespace std;

vector<bool> vis;
vector<int> dis;
vector<vector<int>>adj;
vector<vector<int>>wt;

void bfs(int a, int n);
void clr(int n);

int main() {
    int t, cas = 0;
    cin >> t;
    while (t--) {
        int n, u, v, cost;
        cin >> n;

        vis.assign(n, false);
        dis.assign(n, 0);
       adj.assign(n, vector<int>());
       wt.assign(n, vector<int>());

        for (int i = 0; i < n - 1; i++) {
            cin >> u >> v >> cost;
           adj[u].push_back(v);
           adj[v].push_back(u);
           wt[u].push_back(cost);
           wt[v].push_back(cost);
        }

        int max_dis = -1, first;

        clr(n);
        bfs(0, n);

        for (int i = 0; i < n; i++) {
            if (dis[i] > max_dis) {
                max_dis = dis[i];
                first = i;
            }
        }

        clr(n);
        bfs(first, n);

        int res = 0;
        for (int i = 0; i < n; i++) {
            if (dis[i] > res) {
                res = dis[i];
            }
        }

        cout << "Case " << ++cas << ": " << res << endl;
    }
    return 0;
}

void bfs(int a, int n) {
    queue<int> q;
    vis[a] = true;
    q.push(a);

    while (!q.empty()) {
        int top = q.front();
        q.pop();

        for (int i = 0; i <adj[top].size(); i++) {
            int var =adj[top][i];
            if (!vis[var]) {
                vis[var] = true;
                dis[var] = dis[top] +wt[top][i];
                q.push(var);
            }
        }
    }
}

void clr(int n) {
    vis.assign(n, false);
    dis.assign(n, 0);
}
