#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  一层一层进行拆除，每一层顺序为右下左上，注意边界行列的转换与坐标检查。
 *  i，j 记录起点，h, w 记录每层遍历的长宽。
 *  注意两层之间i, j, h, w的转换。
 *  ！！！！注意只有一行或一列时，右和左，上和下会重复以相反的顺序遍历同一行和同一列
 *  ！！！！必须加上判断有两行或两列以上的条件，才进行左和上的遍历
 */

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix.at(0).size();
        vector<int> res;
        res.reserve(m * n);

        int i = 0, j = -1;
        int h = m + 2, w = n + 2;

        while(true) {
            j++;
            h -= 2, w -= 2;

            if(h <= 0 || w <= 0) {
                break;
            }

            for(int k = 0; k < w; ++k) {
                res.emplace_back(matrix[i][j]);
                j++;
            }

            i++, j--;
            for(int k = 0; k < h - 1; ++k) {
                res.emplace_back(matrix[i][j]);
                i++;
            }

            i--, j--;
            for(int k = 0; k < w - 1; ++k) {
                res.emplace_back(matrix[i][j]);
                j--;
            }

            i--, j++;
            for(int k = 0; k < h - 2; ++k) {
                res.emplace_back(matrix[i][j]);
                i--;
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}