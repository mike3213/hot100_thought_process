#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  遍历所有可能的分割位置？
 *  回溯遍历所有可能的子串分割位置，加上回文串的约束，减少不必要的遍历。
 */

class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        res.reserve(1000);
        vector<string> path;
        path.reserve(20);

        traceback(res, s, 0, path);

        return res;
    }

    bool isright(const string& s) {
        int left = 0, right = s.size() - 1;
        while(left < right) {
            if(s[left++] != s[right--])
                return false;
        }

        return true;
    }

    void traceback(vector<vector<string>>& res, string& s, int curIndex, vector<string>& path) {
        if(curIndex == s.size()) {
            res.emplace_back(path);
            return ;
        }
        
        for(int len = 1; len <= s.size(); ++len) {
            if(curIndex + len > s.size()) 
                break;
            string curStr = s.substr(curIndex, len);
            if(isright(curStr)) {
                path.emplace_back(curStr);
                traceback(res, s, curIndex + len, path);
                path.pop_back();
            }
        }
    }

};

int main(void) {
    return 0;
}