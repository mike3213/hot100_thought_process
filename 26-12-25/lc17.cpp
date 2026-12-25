#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  符合回溯，当前状态多个选择，分别递归，然后子节点返回时需要回溯状态的模板。
*/

class Solution {
private:
    vector<string> map = {"", "", "abc", "def", "ghi", "jkl", "mon", "pqrs", "tuv", "wxyz"};

public:
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        res.reserve(100);

        string path;
        traceback(res, digits, 0, path);

        return res;
    }

    void traceback(vector<string>& res, const string& digits, int curIndex, string& path) {
        if(curIndex == digits.size()) {
            res.emplace_back(path);
            return ;
        }
        
        string curStr = map[digits[curIndex] - '0'];
        for(int i = 0; i < curStr.size(); ++i) {
            path.push_back(curStr[i]);
            
            traceback(res, digits, curIndex + 1, path);

            path.pop_back();
        }
    }
};

int main(void) {
    return 0;
}