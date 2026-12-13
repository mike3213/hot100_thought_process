#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  类似于上道题顺时针遍历矩阵数组。
 *  这里我们也一层一层旋转，从0,0顶点开始，到下一个顶点前一个元素为止，进行旋转。
 *  但这样需要额外空间存储被覆盖的位置，要原地旋转，考虑能不能通过交换元素完成。
 *  对于任意一个元素，观察发现，下面4个坐标相互交换了位置。
 *  i, j ->  1, 2
 *  j, n - i - 1 -> 2, 2
 *  n - i - 1, n - j - 1 -> 2, 1
 *  n - j - 1, i    1, 1
 *  于是通过按层遍历，交换元素，同上面的逻辑，每一层上右下左，遍历从开头到下一个顶点前的一个元素即可。
 *  !!！拓展思考，如果不是方阵呢？可以按长边假想为方阵，控制实际上有元素的位置，没有元素的位置则跳过。
 * 
 *  !!! 一个更巧妙清晰直观的方法，考虑上下翻转，左右翻转，对角线翻转，副对角线翻转这四种
 *      翻转之后坐标的变化。
 *      然后观察旋转90°前后坐标的变化。(i, j) -> (j, n - i - 1);
 * 
 *      左右翻转：(i, j) -> (i, n - j - 1);
 *      上下翻转：(i, j) -> (n - 1 - i, j);
 *      对角线翻转：(i, j) -> (j, i);
 *      副对角线翻转：(i, j) -> (n - 1 - j, n - 1 - i);
 * 
 *      组合上面两种翻转即可得到。例如：对角线 + 上下
 */

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int layer = n / 2;

        int i = -1, j = -1, len = n + 2;
        while(true) {
            i++, j++, len -= 2;
            if(len <= 1) {
                break;
            }

            for(int k = j; k < j + len - 1; ++k) {
                swap(matrix[i][k], matrix[k][n - i + 1]);
                swap(matrix[i][k], matrix[n - i + 1][n -k + 1]);
                swap(matrix[i][k], matrix[n - k + 1][i]);
            }
        }

    }
};

int main(void) {
    return 0;
}