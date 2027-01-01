#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  堆排序：最小堆，大小为k,堆顶就是第k大。
 *  桶排序
 */

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        int n = nums.size();

        for(int i = 0; i < n; ++i) {
            pq.push(nums[i]);
            if(pq.size() > k) {
                pq.pop();
            }
        }

        return pq.top();
    }
};

int main(void) {
    return 0;
}