#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  假想为一维数组，最后进行位置映射即可。
 *  如果不能直接用数学符号写出坐标或其他规律，可以举一个实例，使用实例推导到实际的公式。
 */

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix.at(0).size();
        int size = m * n;

        int left = 0, right = size;
        while(left < right) {
            int mid = left + (right - left) / 2;
            int x = mid / n, y = mid % n;
            if(matrix[x][y] == target)
                return true;
            else if(matrix[x][y] < target) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return false;
    }
};

int main(void) {
    return 0;
}