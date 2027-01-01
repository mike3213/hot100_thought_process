#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  暴力解法：每次遍历找到最大值，复杂度为 O((n - k) * k) = O(nk)。
 *  模拟暴力解法过程，发现每次移动窗口后，最右边两个数不变，最左边移除，然后加入新元素。
 *  利用这个特点减少重复遍历的元素。
 *  对于这种动态取最大值的问题，能否考虑使用大顶堆？单调栈？单调双端队列？动态规划？。
 *  能不能保存最大值，直接查找降为O(1)。
 *  处理数组元素时，最好存储下标，这样方便计算范围，并且与元素一一对应，存储值时，容易发生混淆。
 *  !!!!!注意，如果左侧出去的元素在最大元素数组位置的前面，它必然已经被右边进入的逻辑删除了，不需要再
 *      判断删除，所以只有左侧出去的元素就是最大元素或者在最大元素后面，如果在最大元素后面，显然不需要
 *      删除，所以只需要判断相等这一种情况。
 *      left已经是当前队列中最小的小标了，其他小标都大于或等于left，所以只需考虑最大元素是不是最左
 *      元素即可。
 */

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> res(n - k + 1, 0);
        deque<int> dq;
        for(int i = 0; i < n; ++i) {
            int right = i;
            int left = i - k + 1;
            while(!dq.empty() && nums[right] >= dq.front()) {
                dq.pop_back();
            }
            dq.emplace_back(nums[right]);

            if(left >= 0) {
                res.emplace_back(dq.front());
            }
            if(left > 0) {
                for(auto it = dq.begin(); it != dq.end(); ++it) {
                    if(*it == nums[left - 1]) {
                        dq.erase(it);
                        break;
                    }
                }
            }
        }
        

        return res;
    }
};

int main(void) {
    return 0;
}