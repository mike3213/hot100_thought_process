#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  二分划分区间的本质，简单模板题。
 *  使用左闭右闭区间的问题有，当不存在target时，无法确定该插入的位置。
 *  当left == right指向最后一个元素时，此时，left == right == mid,target > mid 和 target < mid时，
 *  left或right指向最终插入位置。
 */
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int left = 0, right = nums.size();

        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target) {
                return left;
            } else if(nums[mid] > target) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }
};

int main(void) {
    return 0;
}