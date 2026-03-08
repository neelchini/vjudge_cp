#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        int arr[n];
        for (int i = 0;i < n; ++i) {
            cin >> arr[i];
        }
        int i = 0,j = n - 1;
        while (i < n &&arr[i] == arr[0]) {
            i++;
        }
        while (j >= 0 &&arr[j] == arr[n- 1]) {
            j--;
        }

        if (arr[0] == arr[n - 1])
            cout << max(j -i + 1, 0)<<endl;
        else
            cout << min(n - i, j + 1)<<endl;
    }
}
