#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define mx LLONG_MAX
#define mn LLONG_MIN
using namespace std;

#define MAXN 100005

struct Edge {
    int to, weight;
};

void dijkstra(int start, vector<vector<Edge>>& graph, vector<int>& dist) {
    int n = graph.size();
    dist.assign(n, INT_MAX);
    dist[start] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, start});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;

        for (const Edge& e : graph[u]) {
            int v = e.to;
            int weight = e.weight;

            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        map<string,int> mp;
        vector<vector<Edge>> graph(n);

        for (int i = 0; i < n; i++) {
            string s;
            int m;
            cin >> s >> m;
            mp[s] = i;

            while (m--) {
                int r, w;
                cin >> r >> w;
                graph[i].push_back({r - 1, w});
            }
        }

        int tt;
        cin >> tt;
        while (tt--) {
            string s1, s2;
            cin >> s1 >> s2;
            int start = mp[s1];
            int end = mp[s2];

            vector<int> dist;
            dijkstra(start, graph, dist);

            if (dist[end] != INT_MAX) {
                cout << dist[end] << endl;
            } else {
                cout << -1 << endl;
            }
        }
    }

    return 0;
}
