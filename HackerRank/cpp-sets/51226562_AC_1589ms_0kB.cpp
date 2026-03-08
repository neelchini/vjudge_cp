#include <iostream>
#include <set>
using namespace std;

int main() {
    int n, y;
    long long x;
    cin >> n;

    set<long long int> v;

    for (int i = 0; i < n; ++i) {
        cin >> y >> x;
        if (y == 1) {
            v.insert(x);
        } else if (y == 2) {
            v.erase(x);
        } else if (y == 3) {
            set<long long int>::iterator itr = v.find(x);
            if (itr != v.end()) {
                cout << "Yes" << endl;
            } else {
                cout << "No" << endl;
            }
        }
    }

    return 0;
}