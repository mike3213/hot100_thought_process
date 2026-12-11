#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  对于子数组问题，通常考虑滑动窗口和动态规划，这是除了暴力求解之外的常用手法
 *  这里窗口没有明显的增量约束，考虑使用动态规划，通常定义为以i结尾的连续子串。
 */

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n + 1, 0);
        for(int i = 1; i <= n; ++i) {
            if(dp[i - 1] > 0) {
                dp[i] = dp[i - 1] + nums[i];
            } else {
                dp[i] = nums[i]; 
            }
        }
        return dp[n];
    }
};

int main(void) {
    return 0;
}