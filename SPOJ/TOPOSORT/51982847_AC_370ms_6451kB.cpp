#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define siz 1000001
using namespace std;

int main() {
    int n, m;
    cin>> n >> m;

    vector<int> idg(n + 1, 0);
    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m;++i) {
        int x, y;
        cin >> x >> y;
        adj[x].pb(y);
        idg[y]++;
    }
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 1; i <= n; ++i) {
        if (idg[i] == 0) {
            pq.push(i);
        }
    }

    vector<int> ss;
    while (!pq.empty()) {
        int u = pq.top();
        pq.pop();
        ss.pb(u);

        for (int v : adj[u]) {
            if (--idg[v] == 0) {
                pq.push(v);
            }
        }
    }

    if (ss.size()!= n) {
        cout << "Sandro fails." << endl;
    } else {
        for (int i = 0; i < n; ++i) {
            cout << ss[i] << " ";
        }
        cout << endl;
    }

    return 0;
}

