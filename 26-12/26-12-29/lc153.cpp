#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  类似旋转之后找目标值。
 *  不管怎么旋转，对于区间mid，总有一部分是有序的。
 *  要么是[left, mid),如果nums[left] <= target < nums[mid]
 *  要么是[mid + 1, right), 如果nums[mid + 1] <= target < nums[right]。
 *  
 *  ！！！关键点是把区间划分成了有序的，和不是有序的两部分。所以根据这两部分
 *  的性质，可以把区间一下分成两部分。
 *  ！！！于是可以明白，二分的关键，本质是，两部分区间具有可以区分开的性质。
 * 
 *  这题类似，关键点是什么？
 *  是最小值存在的区间和最小值不存在的区间的性质差异。
 *  很容易知道，有序的区间最小值一定不在，除非没有乱序。
 *  所以第一步先检查是否乱序，分类讨论。
 * 
 *  !!!能进行区间二分的本质原因是，两部分区间对答案具有可区分的不同性质。
 */

class Solution {
public:
    int findMin(vector<int>& nums) {
        if(nums[0] <= nums.back())
            return nums[0];
        
        int left = 0, right = nums.size();
        while(left < right) {
            int mid = left + (right - left) / 2;
            if(nums[0] <= nums[mid]) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return nums[right];
    }
};

int main(void) {
    return 0;
}