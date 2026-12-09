#include <bits/stdc++.h>
using namespace std;

int dr[] = {-1, 1, 0, 0, 1, 1, -1, -1};
int dc[] = {0, 0, -1, 1, 1, -1, 1, -1};

int bfs(int sr, int sc, vector<vector<char>>& grid,
        vector<vector<int>>& dist, int destr, int destc) {

    int n = grid.size();
    int m = grid[0].size();

    queue<pair<int, int>> q;
    q.push({sr, sc});
    dist[sr][sc] = 0;

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        if (r == destr && c == destc)
            return dist[r][c];

        for (int i = 0; i < 8; i++) { 
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n &&
                nc >= 0 && nc < m &&
                grid[nr][nc] != '1' && 
                dist[nr][nc] == -1) {

                dist[nr][nc] = dist[r][c] + 1;
                q.push({nr, nc});
            }
        }
    }

    return -1;
}

int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;

   
    int sr = -1, sc = -1, destr = -1, destc = -1;

    vector<vector<char>> grid(n, vector<char>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];

            if (grid[i][j] == 'R') {
                sr = i;
                sc = j;
            } else if (grid[i][j] == 'C') {
                destr = i;
                destc = j;
            }
        }
    }

    vector<vector<int>> dist(n, vector<int>(m, -1));

    int ans = bfs(sr, sc, grid, dist, destr, destc);

    if (ans == -1)
        cout << -1 << endl;
    else
        cout << ans << endl;

    return 0;
}