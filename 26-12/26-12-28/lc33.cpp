#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  考虑两个区间分别二分，关键是如何找到分界点，
 *  考虑二分，如果nums[mid] > nums.back(), 说明在左边，此时分界点应该在右边，left = mid + 1
 *  如果nums[mid] <= nums.back()，right = mid;
 *  left指针左边的，一定是nums[mid] > nums.back()， right由于是right = mid，
 *  所以right和right后面的，一定是nums[mid] <= nums.back()。
 *  这是退出循环后，区间划分的关键。
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int size = nums.size();
        
        //第一步，找分界点
        int partion = findPartion(nums);
        
        int ret1 = binarySearch(nums, 0, partion, target);

        int ret2 = binarySearch(nums, partion, size, target);
        
        if(ret1 != -1)
            return ret1;
        else
            return ret2;
    }

    int findPartion(const vector<int>& nums) {
        int left = 0, right = nums.size(), target = nums.back();
        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] > target) {
                left = mid + 1;
            } else 
                right = mid;
        }

        return right;
    }

    int binarySearch(const vector<int>& nums, int left, int right, const int& target) {
        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[mid] == target)
                return mid;
            else if(nums[mid] < target) {
                left = mid + 1;
            } else
                right = mid;
        }

        return -1;
    }
};
int main(void) {
    return 0;
}