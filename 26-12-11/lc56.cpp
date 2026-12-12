#include <bits/stdc++.h>
using namespace std;

/**
 * 解题总结：
 *  只要数据没有顺序和不变的要求，遇事不决就试试排序对数据进行预处理。
 */

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        auto func = [](vector<int>& a, vector<int>& b){
            return a[0] < b[0];
        };
        sort(intervals.begin(), intervals.end(), func);
        
        vector<vector<int>> res;
        int n = intervals.size();
        res.reserve(n);
        res.emplace_back(intervals[0][0], intervals[0][1]);
        for(int i = 1; i < n; ++i) {
            int left = intervals[i][0], right = intervals[i][1];
            if(res.back()[1] >= left) {
                res.back()[1] = right;
            } else {
                res.emplace_back(vector<int>(left, right));
            }
        }   

        return res;
    }
};

int main(void) {
    return 0;
}