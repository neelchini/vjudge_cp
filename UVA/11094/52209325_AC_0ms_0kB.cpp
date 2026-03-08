#include <iostream>
#include <queue>
using namespace std;

const int dx[] = {0, 0, 1, -1};
const int dy[] = {1, -1, 0, 0};
const int directions = sizeof(dx) / sizeof(dx[0]);

const int MAX_ROWS = 20;
char grid[MAX_ROWS][MAX_ROWS + 1];
int rows, cols;

int bfs(int start_row, int start_col) {
    char target_char = grid[start_row][start_col];
    grid[start_row][start_col] = 0;
    queue<pair<int, int>> q;
    q.push({start_row, start_col});
    int count = 1;

    while (!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        for (int d = 0; d < directions; ++d) {
            int nr = r + dx[d];
            int nc = (c + dy[d] + cols) % cols;
            if (nr >= 0 && nr < rows && grid[nr][nc] == target_char) {
                grid[nr][nc] = 0;
                q.push({nr, nc});
                ++count;
            }
        }
    }

    return count;
}

int main() {
    int start_row, start_col;
    while (cin >> rows >> cols) {
        cin.ignore();
        for (int i = 0; i < rows; ++i)
            cin >> grid[i];
        cin >> start_row >> start_col;
        char target_char = grid[start_row][start_col];

        int max_size = 0;
        bfs(start_row, start_col);
        for (int i = 0; i < rows; ++i) {
            for (int j = 0; j < cols; ++j) {
                if (grid[i][j] == target_char) {
                    max_size = max(max_size, bfs(i, j));
                }
            }
        }

        cout << max_size << endl;
    }

    return 0;
}
