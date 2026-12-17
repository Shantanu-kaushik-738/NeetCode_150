class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int time = 0;

        int row[] = {-1, 0, 1, 0};
        int col[] = {0, -1, 0, 1};

        queue<pair<pair<int, int>, int>> q; // << row , col > , time >

        for (int i = 0; i < n; i++) 
            for (int j = 0; j < m; j++) 
                if (grid[i][j] == 2) q.push({{i, j}, 0});

        while (q.size()) { // bfs
            int r = q.front().first.first;
            int c = q.front().first.second;
            int t = q.front().second;
            q.pop();

            time = max(time, t);

            for (int i = 0; i < 4; i++) {
                int nr = r + row[i], nc = c + col[i];
                
                if (nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == 1) {
                    grid[nr][nc] = 2;
                    q.push({{nr, nc}, t + 1});
                }
            }
        }

        for (int i = 0; i < n; i++) 
            for (int j = 0; j < m; j++) 
                if (grid[i][j] & 1) return -1;
        return time;
    }
};
