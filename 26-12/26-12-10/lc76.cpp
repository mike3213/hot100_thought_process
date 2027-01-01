#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  暴力求解，双指针滑动窗口，动态规划。
 *  因为是求最小子串，按子串长度遍历较好，对于暴力求解。
 *  对于双指针使用情形的问题条件
 *  对于对向双指针，问题通常要满足 1.有可比较的量 2.问题具有单调性，指针的移动具有单调性。
 *  对于同向双指针，也就是滑动窗口，问题通常要满足 1.连续子序列 2.窗口内的性质可以增量维护。
 */

class Solution {
public:
    string minWindow(string s, string t) {
        int n1 = s.size(), n2 = t.size();
        int res = n1 + 100;
        int start = -1;

        vector<int> cnt(52, 0);
        for(int i = 0; i < n2; ++i) {
            doCnt(cnt, t[i], 1);
        }

        int left = 0, right = 0;
        vector<int> curCnt(52, 0);
        for(; right < n1; ++right) {
            doCnt(curCnt, s[right], 1);
            if(right - left + 1 >= n2) {
                bool flag = isSatisfied(curCnt, cnt);
                if(flag) {
                    while(left <= right && isSatisfied(curCnt, cnt)) {
                        doCnt(curCnt, s[left], -1);
                        left++;
                    }
                    left--;
                    doCnt(curCnt, s[left], 1);
                    int curLen = right - left + 1;
                    if(res > curLen) {
                        res = curLen;
                        start = left;
                    }
                }
            }
        }
        if(start != - 1)
            return s.substr(start, res);
        else
            return "";
    }

    bool isSatisfied(const vector<int>& curCnt, const vector<int>& cnt) {
        bool res = true;
        for(int i = 0; i < 52; ++i) {
            if(curCnt[i] < cnt[i]) {
                res = false;
                break;
            }
        }
        return res;
    }

    void doCnt(vector<int>& cnt, const char& ch, int diff) {
        if(ch >= 'a' && ch <= 'z') {
            cnt[ch - 'a'] += diff;
        } else {
            cnt[ch - 'A' + 26] += diff;
        }
    }

};

int main(void) {
    Solution sol;
    string s = "cabwefgewcwaefgcf", t = "cae";
    sol.minWindow(s, t);
    return 0;
}