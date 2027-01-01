#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  先考虑排序，这样遍历所有可能组合时，便于剪枝和去重。
 *  题目指明，无重复元素。
 *  而且，candidates都是大于0的，意味着sum是一直增大的。
 *  如果存在负值，又该如何考虑？
 *  如果存在-1，那么组合无限多，如果存在-2，所有和大小是target的2的倍数的组合有无限多。
 */
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        res.reserve(100);
        vector<int> path;
        path.reserve(100);

        traceback(res, candidates, 0, path, 0, target);

        return res;
    }

    void traceback(vector<vector<int>> &res, const vector<int>& candidates, int curIndex ,vector<int>& path, int lastSum, const int& target) {
        for(int i = curIndex; i < candidates.size(); ++i) {
            path.emplace_back(candidates[i]);
            int curSum = lastSum + candidates[i];

            if(curSum == target) {
                res.emplace_back(path);
            } else if(curSum < target) {
                traceback(res, candidates, i, path, curSum, target);
            }

            path.pop_back();
        }
    }
};

int main(void) {
    return 0;
}