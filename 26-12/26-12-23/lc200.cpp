#include <bits/stdc++.h>
using namespace std;

/**
 *解题思路：
 *  连通图，寻找有几个连通区。
 */
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid.at(0).size();
        vector<vector<bool>> used(m, vector<bool>(n, false));
        vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int res = 0;

        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                if(grid[i][j] == 1 && !used[i][j]) {
                    dfs(i, j, used, directions, grid);
                    res++;
                }
            }
        }

        return res;
    }

    void dfs(int i, int j, vector<vector<bool>> &used, vector<vector<int>>& directions, vector<vector<char>>& grid) {
        int m = used.size(), n = used.at(0).size();
        for(int k = 0; k < 4; ++k) {
            int x = i + directions[k][0];
            int y = j + directions[k][1];

            if(x >= 0 && x < m && y >= 0 && y < n && grid[x][y] == 1 && !used[x][y]) {
                dfs(x, y, used, directions, grid);
            }
        }
    }
};

int main(void) {
    return 0;
}