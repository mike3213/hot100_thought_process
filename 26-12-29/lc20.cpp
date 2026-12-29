#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  栈的模板题。
 */

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(int i = 0; i < s.size(); ++i) {
            switch(s[i]) {
                case '(': 
                    st.emplace('(');
                    break;
                case '{':
                    st.emplace('(');
                    break;
                case '[':
                    st.emplace('(');
                    break;
                case ')': 
                    if(st.top() != '(')
                        return false;
                    else 
                        st.pop();
                    break;
                case '}':
                    if(st.top() != '{')
                        return false;
                    else 
                        st.pop();
                    break;
                case ']':
                    if(st.top() != '[')
                        return false;
                    else 
                        st.pop();
                    break;
            }
        }

        if(st.empty())
            return true;
        else
            return false;
    }
};

int main(void) {
    return 0;
}