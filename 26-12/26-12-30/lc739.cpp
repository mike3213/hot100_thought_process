#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 * 递减单调栈。
 * 如果当前元素大于栈顶元素，将栈顶元素出栈，否则入栈。
 * 通常记录元素下标，这样具有唯一性，记录值容易混淆。
 */

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        st.emplace(0);
        vector<int> res(temperatures.size(), 0);

        for(int i = 1; i < temperatures.size(); ++i) {
            if(temperatures[i] > temperatures[st.top()]) {
                res[st.top()] = i - st.top();
            } else {
                st.push(i);
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}