#include <bits/stdc++.h>

#define ll long long
#define pb push_back
using namespace std;

void flag(int v, vector<vector<int>>& listt, vector<int>& par, vector<int>& vis, vector<int>& cycle, int k, bool& found) {
    vis[v] = 1;
    cycle.pb(v);

    for (int u : listt[v]) {
        if (!vis[u]) {
            par[u] = v;
            flag(u, listt, par, vis, cycle, k, found);
            if (found) return;
        } else if (u != par[v]) {
            vector<int> result;
            for (int i = cycle.size() - 1; i >= 0 && cycle[i] != u; --i) {
                result.pb(cycle[i]);
            }
            result.pb(u);
            if (result.size() >= k + 1) {
                found = true;
                cout << result.size() << endl;
                for (int node : result) {
                    cout << node << " ";
                }
                cout << endl;
                return;
            }
        }
    }

    cycle.pop_back();
}

int main() {
    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> listt(n + 1);
    for (int i = 0; i < m; ++i) {
        int a, b;
        cin >> a >> b;
        listt[a].pb(b);
        listt[b].pb(a);
    }

    vector<int> par(n + 1, -1);
    vector<int> vis(n + 1, 0);
    vector<int> cycle;
    bool found = false;

    for (int i = 1; i <= n && !found; i++) {
        if (!vis[i]) {
            flag(i, listt, par, vis, cycle, k, found);
        }
    }
}
