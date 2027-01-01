#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  回溯搜索。注意剪枝。
 */

class Solution {
private:
    array<array<int, 2>, 4> directions = {{{0, 1}, {0, -1}, {1, 0}, {-1, 0}}};

public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board.at(0).size();
        vector<vector<bool>> used(m, vector<bool>(n, false));

        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                bool res = traceback(board, word, 0, i, j, used);
                if(res)
                    return true;
            }
        }

        return false;
    }

    bool traceback(const vector<vector<char>>& board, const string& word, int index, int i, int j, vector<vector<bool>>& used) {
        if(board[i][j] != word[index])
            return false;
        
        used[i][j] = true;
        if(index == word.size() - 1)
            return true;
        
        for(int k = 0; k < 4; ++k) {
            int x = i + directions[k][0];
            int y = j + directions[k][1];
            if(x >= 0 && x < board.size() 
                && y >= 0 && y < board.at(0).size()
                && !used[x][y]
            ) {
                    if(traceback(board, word, index + 1, x, y, used)) {
                        return true;
                    };
                } 
            }
            
        used[i][j] = false;
        
        return false;
    }
};


int main(void) {
    return 0;
}