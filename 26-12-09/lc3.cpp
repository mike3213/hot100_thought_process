#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  解题的一般思路是：1、先考虑暴力遍历的方法。遍历每个元素做开始字符的情况，遍历不含重复字符的字串长度
 *  在该过程中更新全局最长值。2、模拟暴力遍历过程，关注重复遍历的部分，考虑是否能优化，从而减少复杂度。
 *  模拟过程中发现，在发现重复字符后，下一次开头字符，是该重复字符的下一个字符，而不需要每次都从
 *  遍历过程的下一字符开始。
 *  这符合滑动窗口的模板。
 *  通常情况下：
 *  看到子串问题，通常的做法有双指针、滑动窗口、动态规划。
 *  该题不同最长子串之间并没有明显联系，所以不考虑动态规划。
 *  
 */

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int n = s.size();
        int left = 0;
        unordered_set<char> set;
        int res = 1;
        for(int right = left; right < n; ++right) {
            if(set.count(s[right])) {
                int curLen = right - left;
                res = res < curLen ? curLen : res;
                while(left < right && s[left] != s[right]) {
                    left++;
                }
                left++;
            } 
            set.insert(s[right]);
        }
        return res;
    }
};

int main(void) {
    return 0;
}