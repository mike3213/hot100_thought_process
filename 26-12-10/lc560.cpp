#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  1.暴力求解：遍历每种子串，for i for j，作为子串首尾求和。
 *  2.优化：使用前缀和数组，避免重复求和。
 *  但时间复杂度并不降低。
 *  进一步考虑：当前前缀和已知，目标和已知，pre[j] - pre[i - 1] = target
 *  遍历到j时，只需要查找前面有多少次前缀和等于target - pre[j]。
 *  ！！！！总结：
 *      该题关键在和已知，而不是要求所有区间和，从而把遍历转化成查找问题。
 *      而哈希表能将查找降低为O(1)。
 */

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> preSum(n + 1, 0);
        unordered_map<int, int> cnt;

        for(int i = 1; i <= n; ++i) {
            preSum[i] = preSum[i - 1] + nums[i]; 
        }

        int res = 0;
        for(int i = 1; i <= n; ++i) {
            res += cnt[k - preSum[i]];
            cnt[preSum[i]]++;
        }

        return res;
    }
};

int main(void) {
    return 0;
}