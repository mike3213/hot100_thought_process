#include <bits/stdc++.h>
using namespace std;
/**
 * 解题思路：
 * 1.排序后检测连续序列，记录最大值。
 * 2.要求O(n)时间复杂度，考虑空间换时间，使用哈希表记录每个可能序列的最后一位，以及对应的长度，最后遍历哈希表，找到最长序列。
        !!!!不要忘记最小值，可以两头加入，使用两个哈希表。
        上述哈希是错误思路。
        正确思路：
        考虑连续序列的特点，如果x-1在数组中，那么x不可能是最长序列起点，直接跳过，
        对每个可能的起点进行遍历，这减少了大量遍历，《多次小代价的操作+少次大代价的操作》
        每个元素在判断起点时遍历一次，在序列中遍历一次，最多两次。
        ！！！！注意去重，否则111111111112345678这种结构会导致超时。
 */

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int res = 0;
        for(auto& it : s) {
            if(s.find(it - 1) != s.end()) {
                continue;
            } else {
                int t = it, curNum = 1;
                while(s.find(t + 1) != s.end()) {
                    curNum++;
                    t++;
                }
                res = res < curNum ? curNum : res;
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}