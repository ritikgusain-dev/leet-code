// BFS guarantees that whenever we process a cell and explore its neighbours, we have already reached that cell through the shortest possible path from the source. Therefore, the first time a cell is discovered, its shortest distance is established, and we can mark it visited immediately.
class Solution {
public:
    bool isSafe(int x, int y, int m, int n) {
        return x >= 0 && x < m && y >= 0 && y < n;
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        // Check whether the grid is empty (0 rows)
        // OR its first row is empty (0 columns).
        if (grid.empty() || grid[0].empty()) return -1;

        int m = grid.size();
        int n = grid[0].size();

        // If either the source or destination cell is blocked (1),
        // reaching the destination is impossible.
        if (grid[0][0] == 1 || grid[m-1][n-1] == 1) return -1;

        int level = 0;

        // Direction vector representing all 8 possible movements
        // (horizontal, vertical and diagonal).
        vector<vector<int>> directions {
            {0,-1}, {-1,0}, {0,1}, {1,0},
            {-1,-1}, {-1,1}, {1,1}, {1,-1}
        };

        // Queue stores coordinates (row, column) of cells to be visited.
        queue<pair<int,int>> que;

        que.push({0,0});

        // Mark the source as visited to prevent revisiting it.
        grid[0][0] = 1;

        while (!que.empty()) {

            // Capture the number of cells present at the current BFS level.
            int c = que.size();

            // Process all cells belonging to the current level
            // before moving to the next level.
            while (c--) {

                int x = que.front().first;
                int y = que.front().second;
                que.pop();

                // If destination is reached, return path length.
                // +1 to include the source cell
                if (x == m-1 && y == n-1) return level + 1;

                // Explore all 8 neighbours of the current cell.
                for (auto itr : directions) {

                    int x_ = x + itr[0];
                    int y_ = y + itr[1];

                    // Check whether the neighbour is inside the grid
                    // and is an unvisited, non-blocked cell.
                    if (isSafe(x_, y_, m, n) && grid[x_][y_] == 0) {

                        // Add the valid neighbour to the queue.
                        que.push({x_, y_});

                        // Mark it visited immediately to prevent
                        // duplicate insertion through another neighbour.
                        grid[x_][y_] = 1;
                    }
                }
            }

            // All cells at the current level have been processed.
            // Increment level to represent one additional move.
            level++;
        }

        // Queue becomes empty without reaching the destination.
        return -1;
    }
};
