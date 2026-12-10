#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  暴力解法：每次遍历找到最大值，复杂度为 O((n - k) * k) = O(nk)。
 *  模拟暴力解法过程，发现每次移动窗口后，最右边两个数不变，最左边移除，然后加入新元素。
 *  利用这个特点减少重复遍历的元素。
 *  对于这种动态取最大值的问题，能否考虑使用大顶堆？单调栈？单调双端队列？动态规划？。
 *  能不能保存最大值，直接查找降为O(1)。
 *   
 */

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res(n - k + 1, 0);
        deque<int> dq;
        for(int i = 0; i <= n - k; ++i) {
            if(i <= k - 1) {
                while(!dq.empty() && dq.back() <= nums[i]) {
                    dq.pop_back();
                }
                
                dq.push_back(nums[i]);
                
                if(i == k - 1) {
                    res.emplace_back(dq.front());
                }
            } else {
                int remove = nums[i - 1];
                for(auto it = dq.begin(); it != dq.end(); ++it) {
                    if(*it == remove) {
                        dq.erase(it);
                        break;
                    }
                }
                while(!dq.empty() && dq.back() <= nums[i]) {
                    dq.pop_back();
                }
                dq.emplace_back(nums[i]);

                res.emplace_back(dq.front());
            }
        }
        return res;
    }
};

int main(void) {
    return 0;
}