#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  首先需要统计出现次数，自然地，我们会使用哈希表记录每个元素以及对应的频率。
 * 
 *  和数组中第k大思路类似，只不过大小的比较换成了频率。
 *  1.可以考虑桶排序
 *  2.堆排序
 *  3.可以考虑快速选择吗？
 */

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> record;
        record.reserve(nums.size());

        for(int i = 0; i < nums.size(); ++i) {
            record[nums[i]]++;
        }    
        
        vector<vector<int>> bucket(nums.size() + 1, vector<int>());
        
        for(const auto& it : record) {
            int f = it.second;
            bucket[f].push_back(it.first);
        }

        vector<int> res;
        res.reserve(k);

        for(int i = bucket.size(); i >= 0; --i) {
            if(bucket[i].size() > 0) {
                res.insert(bucket[i].begin(), bucket[i].end());
                if(res.size() == k) {
                    break;
                }
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}