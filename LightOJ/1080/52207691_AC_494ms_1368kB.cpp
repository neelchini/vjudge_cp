#include <iostream>
#include <vector>
#include <cstring>

using namespace std;

const int mx = 100005;

bool nodes[4*mx];

void invertRange(int v, int tl, int tr, int l, int r) {
    if (tl == l && tr == r) {
        nodes[v] = !nodes[v];
        return;
    }
    
    int tm = (tr + tl) / 2;

    if (r <= tm)
        invertRange(2 * v, tl, tm, l, r);
    else if (tm < l)
        invertRange(2 * v + 1, tm + 1, tr, l, r);
    else {
        invertRange(2 * v, tl, tm, l, tm);
        invertRange(2 * v + 1, tm + 1, tr, tm + 1, r);
    }
}

int query(int v, int tl, int tr, int pos) {
    if (tr == pos && tl == pos)
        return nodes[v];

    if (nodes[v]) {
        nodes[2 * v] = !nodes[2 * v];
        nodes[2 * v + 1] = !nodes[2 * v + 1];
        nodes[v] = 0;
    }

    int tm = (tl + tr) / 2;

    if (pos <= tm)
        return query(2 * v, tl, tm, pos);
    else
        return query(2 * v + 1, tm + 1, tr, pos);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        cout << "Case " << cs << ":" << endl;

        memset(nodes, 0, sizeof(nodes));

        string str;
        cin >> str;
        int len = str.size();

        for (int i = 0; i < len; i++)
            if (str[i] == '1')
                invertRange(1, 1, len, i + 1, i + 1);

        int q, x, y;
        cin >> q;

        for (int i = 0; i < q; i++) {
            char choice;
            cin >> choice;
            if (choice == 'I') {
                cin >> x >> y;
                invertRange(1, 1, len, x, y);
            } else if (choice == 'Q') {
                cin >> x;
                cout << query(1, 1, len, x) << endl;
            }
        }
    }
    return 0;
}
