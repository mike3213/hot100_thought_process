#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  还是木桶效应思想，考虑什么样的区间存水量是确定的，不会再因为后面或前面有更高的柱子而增大。
 *  只有三种情况： 左右端点相等，左端点小于右端点，左端点大于右端点。
 *  一旦一端超出另一端，木桶就会漏水。表示我们找到了一个蓄水池。
 *  
 *  解法1：我们可以固定左端点，遍历所有可能的右端点。找到左端点小于等于右端点的情况。
 *          然后固定右端点，遍历所有可能的左端点。找到左端点大于右端点的情况。
 *       使用left指向左端点，向前遍历，一旦找到大于或等于左端点的点，就计算该区间存水量。
 *       ！！！！注意： 左端点小于等于右端点的情形，还需要从右向左遍历，计算所有左端点大于
 *              右端点的情况。
 *  解法2：如何只遍历一遍？
 *      上面解法的本质是判断所有可能左边界和右边界的情况。那么，
 *      遍历过程，能不能存储可能的左边界，然后遇到右边界时，就计算存水量，再删除该左边界。
 *      显然，比前面低才可能做左边界，考虑单调栈记录所有可能的左边界，
*/

class Solution {
public:
    int trap(vector<int>& height) {
        int res = 0;
        int left = 0, n = height.size();
        
        for(int i = 1; i < n; ++i) {
            if(height[i] <= height[left]) {
                continue;
            } else {
                int h = min(height[left], height[i]);
                for(int j = left + 1; j <= i - 1; ++j) {
                    res += (h - height[j]); 
                }
                left = i;
            }
        }
    }
};

int main(void) {
    return 0;
}