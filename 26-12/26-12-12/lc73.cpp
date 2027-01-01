#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  原地记录哪些行列有零。要求原地，那么使用原矩阵第1行，第1列作为记录数组。
 */

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix.at(0).size();
        bool existed1 = false, existed2 = false;
        
        for(int j = 0; j < n; ++j) {
            if(matrix[0][j] == 0) {
                existed1 = true;
            }
        }

        for(int i = 0; i < m; ++i) {
            if(matrix[i][0] == 0) {
                existed2 = true;
            }
        }

        for(int i = 1; i < m; ++i) {
            for(int j = 1; j < n; ++j) {
                if(matrix[i][j] == 0) {
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }

        for(int i = 1; i < m; ++i) {
            for(int j = 1; j < n; ++j) {
                if(matrix[0][j] == 0 || matrix[i][0] == 0) {
                    matrix[i][j] = 0;
                }
            }
        }

        if(existed1) {
            for(int j = 0; j < n; ++j)
                matrix[0][j] = 0;
        }
        if(existed2) {
            for(int i = 0; i < m; ++i)
                matrix[i][0] = 0;
        }
        
    }
};

int main(void) {
    return 0;
}