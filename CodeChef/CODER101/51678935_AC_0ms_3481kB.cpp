#include <bits/stdc++.h>
#define ll long long
#define pb push_back


using namespace std;

int rect(const vector<vector<char>>& matrix) {
    if (matrix.empty()) return 0;

    int area=0;
    int m=matrix.size();
    int n=matrix[0].size();
    vector<int> h(n, 0);

    for (int i=0;i<m;++i) {
        for (int j=0;j<n;++j) {
            if (matrix[i][j] == '1') {
                h[j]++;
            } else {
                h[j]=0;
            }
        }

        stack<int> s;
        for (int j=0;j <= n;++j) {
            while (!s.empty() && (j == n || h[j]<h[s.top()])) {
                int height=h[s.top()];
                s.pop();
                int width=s.empty() ? j : j - s.top() - 1;
                area=max(area, height * width);
            }
            s.push(j);
        }
    }

    return area;
}



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    //vector<vector<char>> matrix ;
    int rows, cols;
    cin >> rows >> cols;

    vector<vector<char>> matrix(rows, vector<char>(cols));
    for (int i=0;i<rows;++i) {
        for (int j=0;j<cols;++j) {
            cin >> matrix[i][j];
        }
    }


    cout << rect(matrix) << endl;

    return 0;
}
