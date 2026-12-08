#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 * 转换思维，指针指向当前非零元素的右边界闭区间，当前非零即进行交换。
 */

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int end = -1, n = nums.size();
        for(int i = 0; i < n; ++i) {
            if(nums[i] > 0) {
                swap(nums[++end], nums[i]);
            }
        }
    }
};

int main(void) {
    return 0;
}