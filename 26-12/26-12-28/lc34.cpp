#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  二分本质是划分区间，使用左闭右开区间的好处在于区间的划分很清晰，不需要分类讨论。
 *  !!! 由于要求O(log n),找到相等再左右扫描在全相等的情况时，最坏时间复杂度是O(n)。
 *  考虑使用两次二分查找，分别得到上界和下界。
 */

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int size = nums.size();
        int left = 0, right = size;
        vector<int> res(2, -1);

        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target) {
                right = mid;
            } else if(nums[mid] > target) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        if(nums[left + 1] == target)
            res[0] = left + 1;

        left = 0, right = size;
        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target) {
                left = mid + 1;
            } else if(nums[mid] > target) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        if(nums[right- 1] == target)
            res[1] = right - 1;

        return res;
    }
};

int main(void) {
    return 0;
}