#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  回溯模板：子集\组合问题。
 *  !!!!不要忘记空集。
 */

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        res.reserve(1000);

        vector<int> path;
        path.reserve(500);

        traceback(res, nums, 0, path);

        return res;
    }

    void traceback(vector<vector<int>>& res, vector<int>& nums, int curIndex, vector<int>& path) {
        if(curIndex == nums.size())
            return ;

        for(int i = curIndex; i < nums.size(); ++i) {
            path.emplace_back(nums[i]);
            res.emplace_back(path);

            traceback(res, nums, i + 1, path);

            path.pop_back();
        }
            
    }
};

int main(void) {
    return 0;
}