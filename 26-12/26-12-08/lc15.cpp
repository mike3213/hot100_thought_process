#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  首先由于要求不重复，所以需要先去重，去重的常用方法有排序以及集合。
 *  集合通常适用于对结果或原数组去重，不适合对遍历组合过程，排序则相反。
 *  首先，固定第一元素，则剩下为nums[j] + nums[k] = -nums[i] = target.
 *  两数的和固定，两个变量可以转化为一个变量遍历，使用哈希加速查找。
 *  ！！！！去重是通过判断第二个遍历的元素是否等于前一个元素，等于前一个元素才说明该数字使用过，
 *  第一个遍历元素没有元素与它重复。
 *  ！！！！三重循环该题超时。注意哈希以及剪枝。哈希可以在循环外reserve空间，减少扩容以及重哈希。
 *
 *  ！！！
 *      使用哈希求数组两数之和等于target的组合时，如果要求nums[i],nums[j]不相等，去重的思路是：
 *      如果当前元素，与哈希表中之前遍历过的元素之和为target，那么从当前元素开始：
 *      while(i + 1 < n && nums[i] == nums[i + 1])
 *          i++;
 *      直到下一个元素不重复。 
 * ！！！！
 * 
 *  !!!!最优的做法是使用双指针，如何判断能否使用双指针优化双重循环呢？
 *      如果一个循环遍历方向是递增的，而内层循环是递减的，就可以使用双指针从两端进行遍历
 *      从而优化为O(n)。
 *  !!!!!遍历时，在循环内排除元素，最佳做法是不符合条件时使用continue，不用单独再使用一个内部循环。
 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        int n = nums.size();
        for(int i = 0; i <= n - 3; ++i) {
            if(nums[i] > 0)
                break;
            if(i >= 1 && nums[i] == nums[i - 1]) {
                continue;
            }
            int target = -nums[i];
            int left = i + 1, right = n - 1;
            while(left < right) {
                int sum = nums[left] + nums[right];
                if(sum == target) {
                    res.emplace_back(vector<int>({nums[i], nums[left], nums[right]}));
                } else if(sum < target) {
                    left++;
                } else {
                    right--;
                }
            }
        }
        return res;
    }
};

int main(void) {

    return 0;
}