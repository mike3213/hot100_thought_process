#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  经典回溯问题。遍历所有可能的放置位置。
 */

class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        res.reserve(1000);

        vector<string> path(n, string(n, '.'));

        traceback(res, 0, n, path);

        return res;
    }

    bool isright(const vector<string>& path, int i, int j) {
        for(int k = 0; k < i; ++k) {
            if(path[k][j] == 'Q')
                return false;
        }

        //检查对角，由于是从上往下选择，所以只需要考虑上层是否存在Q即可。
        int x = i - 1, y = j - 1;
        while(x >= 0 && y >= 0) {
            if(path[x--][y--] == 'Q')
                return false;
        }

        x = i - 1, y = j + 1;
        while(x >= 0 && y < path.size()) {
            if(path[x--][y++] == 'Q')
                return false;
        }

        return true;
    }

    void traceback(vector<vector<string>>& res, int cur, const int& n, vector<string>& path) {
        if(cur == n) {
            res.emplace_back(path);
            return ;
        }

        for(int j = 0; j < n; ++j) {
            if(isright(path, cur, j)) {
                path[cur][j] = 'Q';
                traceback(res, cur + 1, n, path);
                path[cur][j] = '.';
            }
        }
    }
};

int main(void) {
    return 0;
}