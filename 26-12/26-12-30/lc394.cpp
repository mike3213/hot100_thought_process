#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  解码过程符合先进后出的栈结构。
 *  内部先解码完成，外部才能解码。
 *  一个栈存储重复次数，一个栈记录当前重复数字的解析现场。
 *  碰见数字即入栈时机，]或字符串末尾则是出栈时机。
 *  为了避免特殊处理首尾情况，先压入1和空字符串，表示当前栈帧。
 *  遇到数字，就解析重复次数，压入数字栈
 *  遇到[，说明有新的栈帧出现，压入""表示新的栈帧
 *  遇到],出栈，把结果接在上一栈帧的后面。
 *  否则遇到的是普通字符，加入当前栈帧。
 *  最后留下的就是结果。
 *  ！！！不需要s字符串结尾出栈。
 */

class Solution {
public:
    string decodeString(string s) {
        stack<int> times;
        stack<string> frame;
        times.emplace(1);
        frame.emplace("");
        
        for(int i = 0; i < s.size(); ++i) {
            if(s[i] <= '9' && s[i] >= '0') {
                int j = i + 1;
                int num = s[i] - '0';
                while(s[j] <= '9' && s[j] >= '0') {
                    num *= 10;
                    num += s[j] - '0';
                    j++;
                }
                times.emplace(num);
                i = j - 1;
            } else if(s[i] == '[') {
                frame.emplace("");
            } else if(s[i] == ']') {
                string cur;
                int n = times.top();
                times.pop();
                int len = frame.top().size();
                cur.reserve(n * len);
                for(int i = 0; i < n; ++i) {
                    cur.append(frame.top());
                }
                frame.pop();
                frame.top().append(cur);
            } else {
                frame.top().push_back(s[i]);
            }
        }

        return frame.top();
    }
};

int main(void) {
    return 0;
}