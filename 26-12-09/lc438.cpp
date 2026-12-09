#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  先考虑暴力遍历，遍历每一种字符元素为首字母的情况，在长度等于p.size()时，判断是否满足条件。
 *  然后i + 1遍历下一种情况。这样复杂度为mnlogn。
 *  模拟暴力遍历过程，发现不仅仅以p.size()为比较时机，加上统计字符，当字符数满足要求时再进行比较，
 *  可以减少许多不必要的比较以及字符串的复制和排序。
 *  
 *  
 */

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> res;
        int n1 = s.size(), n2 = p.size();
        int left = 0, right = 0;
        vector<int> cnt(26, 0);
        for(int i = 0; i < n2; ++i) {
            cnt[p[i] - 'a']++;
        }
        vector<int> curNum(26, 0);
        for(right = 0; right < n1; ++right) {
            curNum[s[right] - 'a']++;
            if(right - left + 1 == n2) {
                bool flag = true;
                for(int i = 0; i < 26; ++i) {
                    if(curNum[i] != cnt[i]) {
                        flag = false;
                        break;
                    }
                }           
                if(flag) 
                    res.emplace_back(left);
                curNum[s[left] - 'a']--;
                left++;
            }
        }
        return res;
    }
};

int main(void) {
    return 0;
}