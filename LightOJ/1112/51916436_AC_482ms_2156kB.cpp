#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define mx LLONG_MAX
#define mn LLONG_MIN
using namespace std;

#define MAXN 100005

int tree[4 * MAXN];
int arr[MAXN];

void build(int node,int start,int last) {
    if (start ==last) {
        tree[node] =arr[start];
    } else {
        int mid =(start + last) / 2;
        build(2 * node,start,mid);
        build(2 * node + 1,mid + 1,last);
        tree[node] =tree[2 * node] + tree[2 * node + 1];
    }
}

void update(int node,int start,int last,int idx,int val) {
    if (start ==last) {
        arr[idx] +=val;
        tree[node] +=val;
    } else {
        int mid =(start + last) / 2;
        if (start <=idx && idx <=mid)
            update(2 * node,start,mid,idx,val);
        else
            update(2 * node + 1,mid + 1,last,idx,val);
        tree[node] =tree[2 * node] + tree[2 * node + 1];
    }
}

int query(int node,int start,int last,int l,int r) {
    if (r < start ||last < l)
        return 0;
    if (l <=start && last <=r)
        return tree[node];
    int mid =(start + last) / 2;
    int p1 =query(2 * node,start,mid,l,r);
    int p2 =query(2 * node + 1,mid + 1,last,l,r);
    return p1 + p2;
}

int main() {
       ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t,cn=0;
    cin >> t;

    while (t--) {
        int n,q;
        cin >> n >>q;

        for (int i =1; i <=n; i++) {
            cin >> arr[i];
        }

        build(1,1,n);

        cout << "Case " << ++cn << ":\n";

        while (q--) {
            int type;
            cin >> type;

            if (type ==1) {
                int l;
                cin >> l;
                cout << arr[l + 1] << endl;
                update(1,1,n,l + 1,-arr[l + 1]);
            } else if (type ==3) {
                int l,r;
                cin >> l >> r;
                cout << query(1,1,n,l + 1,r + 1) << endl;
            } else {
                int loc,val;
                cin >> loc >> val;
                update(1,1,n,loc + 1,val);
            }
        }
    }
    return 0;
}

