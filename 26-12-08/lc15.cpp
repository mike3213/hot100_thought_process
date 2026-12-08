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
 *  ！！！！三重循环该题超时。注意哈希以及剪枝。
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
            while(i >= 1 && i <= n - 3 && nums[i] == nums[i - 1]) {
                i++;
            }
            int target = -nums[i];
            unordered_set<int> set;
            for(int j = i + 1; i <= n - 3 && j <= n - 1; ++j) {
                if(set.find(target - nums[j]) != set.end()) {
                    res.emplace_back(vector<int>({nums[i], -nums[i] - nums[j], nums[j]}));
                }
                while(j <= n -1 && j > i + 1 && nums[j] == nums[j - 1]) {
                    set.insert(nums[j]);
                    j++;
                }
            }
        }
        return res;
    }
};

int main(void) {

    return 0;
}