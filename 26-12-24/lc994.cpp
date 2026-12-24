#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  保存每次expand前的烂橘子位置，逐个更新，将新感染的橘子加入该动态数组。
 *  直到该数组没有新的元素加入即退出。
 */

class Solution {
private:
    vector<vector<int>> directions = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int res = 0;
        vector<pair<int, int>> rot;
        int m = grid.size(), n = grid.at(0).size();
        while(true) {
            for(int i = 0; i < m; ++i) {
                for(int j = 0; j < n; ++j) {
                    if(grid[i][j] == '2') {
                        rot.emplace_back(i, j);
                    }
                }
            }
            int curSize = rot.size();
            expand(grid, rot);
            if(rot.size() == curSize) {
                break;
            } else {
                res++;
            }
        }
        
        return res;
    }

    void expand(vector<vector<int>>& grid, vector<pair<int, int>>& rot) {
        int m = grid.size(), n = grid.at(0).size();
        int size = rot.size();

        for(int i = 0; i < size; ++i) {
            for(int j = 0; j < 4; ++j) {
                int x = rot[i].first + directions[j][0];
                int y = rot[i].second + directions[j][1];
                if(x >= 0 && x < m && y >= 0 && y < n && grid[x][y] == '1') {
                    grid[x][y] = '2';
                    rot.emplace_back(x, y);
                }
            }
        }
    }
};

int main(void) {
    return 0;
}