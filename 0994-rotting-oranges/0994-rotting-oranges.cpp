class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        // Queue stores: {{row, col}, time}
        queue<pair<pair<int, int>, int>> q;
        int vis[n][m];
        int cntFresh = 0;

        // Step 1: Initialize queue with all initially rotten oranges
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({{i, j}, 0});
                    vis[i][j] = 2; // Mark as rotten in visited array
                } else {
                    vis[i][j] = 0;
                }
                if (grid[i][j] == 1) cntFresh++;
            }
        }

        int tm = 0;
        // Delta arrays for 4-directional movement (Up, Right, Down, Left)
        int drow[] = {-1, 0, +1, 0};
        int dcol[] = {0, +1, 0, -1};
        int cnt = 0;

        // Step 2: Multi-source BFS traversal
        while (!q.empty()) {
            int r = q.front().first.first;
            int c = q.front().first.second;
            int t = q.front().second;
            tm = max(tm, t);
            q.pop();

            // Explore all 4 adjacent neighbors
            for (int i = 0; i < 4; i++) {
                int nrow = r + drow[i];
                int ncol = c + dcol[i];

                // Check bounds, ensure not already rotten, and must be a fresh orange
                if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
                    vis[nrow][ncol] == 0 && grid[nrow][ncol] == 1) {
                    
                    q.push({{nrow, ncol}, t + 1});
                    vis[nrow][ncol] = 2; // Mark newly rotted orange
                    cnt++;
                }
            }
        }

        // Step 3: Verify if all fresh oranges became rotten
        if (cnt != cntFresh) return -1;

        return tm;
        
    }
};