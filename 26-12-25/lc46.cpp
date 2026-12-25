#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  回溯模板。
 */

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        res.reserve(1000);

        vector<bool> used(nums.size(), false);
        vector<int> path;
        path.reserve(1000);

        traceback(res, nums, used, path);
    }

    void traceback(vector<vector<int>>& res, vector<int>& nums, vector<bool>& used, vector<int>& path) {
        if(path.size() == nums.size()) {
            res.emplace_back(path);
            return ;
        }

        for(int i = 0; i < nums.size(); ++i) {
            if(!used[i]) {
                path.emplace_back(nums[i]);
                used[i] = true;

                traceback(res, nums, used, path);

                path.pop_back();
                used[i] = false;
            }
        }
    }
};

int main(void) {
    return 0;
}