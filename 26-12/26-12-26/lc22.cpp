#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  n对括号，可能选择的位置为 2*n,每个位置可以是左或右括号，记录所有符合规则的结果。
 *  解法1：回溯递归
 *  解法2：二进制mask遍历。 0表示(，1表示)。 
 *  使用一个变量记录未匹配的左括号数量，只要有左括号存在，就是合法的结果。
 */
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        res.reserve(100);

        int mask = (1 << (2 * n)) - 1;

        for(int i = 0; i <= mask; ++i) {
            int cur = i;
            int left = 0;
            string s;
            s.reserve(100);
            bool flag = true;
            for(int j = 0; j < 2 * n; ++j) {
                int digit = cur & 1;
                if(digit == 1) {
                    s.push_back('(');
                    left++;
                } else {
                    if(left == 0) {
                        flag = false;
                        break;
                    } else {
                        s.push_back(')');
                        left--;
                    }
                }
                cur >> 1;
            }
            if(flag && left == 0) {
                res.emplace_back(s);
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}