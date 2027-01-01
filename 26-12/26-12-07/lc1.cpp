#include <bits/stdc++.h>
using namespace std;
/**
 题解思路：
    对于多个变量的和或者积，通常利用和/积的确定将两个变量转化为一个变量。
    当数据较大时，不适合直接使用数组作为映射。
    由于每个元素只能使用一次，所以找到匹配的数对可以直接作为结果。
 */
class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target) {
        unordered_map<int, int> record;
        int n = nums.size();
        vector<int> res;

        for(int i = 0; i < n; ++i) {
            int diff = target - nums[i];
            if(record.find(diff) != record.end()) {
                res.emplace_back(i);
                res.emplace_back(record[diff]);
            } else {
                record[nums[i]] = i;
            }
        }
        return res;
    }
};

int main(void)
{
    return 0;
}