#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  常数时间查找最小值，通常有哈希，最小堆，单调栈。
 *  哈希缺少大小信息，最小堆无法任意删除。
 *  要求O(1),经典做法是空间换时间。
 *  记录每个栈元素对应的最小值。
 */

class MinStack {
private:
    stack<int> dataSt;
    stack<int> miniSt;
public:
    MinStack() {
        
    }
    
    void push(int value) {
        dataSt.emplace(value);
        if(!miniSt.empty() && value <= miniSt.top()) {
            miniSt.emplace(value);
        } else if(miniSt.empty())
            miniSt.emplace(value);
    }
    
    void pop() {
        if(!miniSt.empty() && dataSt.top() == miniSt.top()) {
            miniSt.pop();
        }

        if(!dataSt.empty()) {
            dataSt.pop();
        }
    }
    
    int top() {
        return dataSt.top();
    }
    
    int getMin() {
        if(!miniSt.empty())
            return miniSt.top();
    }
};

int main(void) {
    return 0;
}