#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  取宽度最大，left,right分别最左，最右，此时要想增加矩形面积，只能找到更高的高度
 *  而更高的高度受限于两个柱子中更矮的一方。
 *  因此有如下分析：
 *  if height[left] < height[right] : left++
 *  if height[left] > height[right] : right--
 *  if height[left] == height[right] : left++, right--，这是因为只有有一个不动，
 *  高度就不可能更新。
 *  !!!以上分析错误，要求连续。 是柱子组成的矩形的面积。
 *  遍历所有可能，先固定左边，另一边移动，记录区间最小值
 *  然后用下一个柱子当做左边，继续上述过程。
 *  模拟上述过程，发现有一些不必要的重复。
 *  对于左边界，下一个可能的左边界如果比它矮，以它为左边界组成的矩形不可能比上一个左边界大，
 *  所以不必考虑了，也就是说，对于左边界，会导致结果增大的可能的左边界需要递增。
 *  继续深入思考：考虑使用一个数据结构记录所有可能的左边的位置。
 *  然后right遍历所有可能为右边界的位置。
 *  可能的左边界要求从左向右递增，自然想到使用单调栈来存储，对于当前的right位置，
 *  栈中哪些位置的右边界找到了呢？
 *  显然所有大于该height[right]的可能的左边界位置的右边界找到了。
 *  ！！！！内置类型：不需要使用emplace，反而多余的处理会减慢速度。
 *  
 * 
 */

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int res = 0;
        int n = heights.size();
        
        stack<int> st;
        st.emplace(0);

        for(int i = 1; i < n; ++i) {
            if(heights[i] > heights[st.top()]) {
                st.emplace(i);
            } else if(heights[i] < heights[st.top()]) {
                while(!st.empty() && heights[i] < heights[st.top()]) {
                    int cur = (i - 1 - st.top()) * heights[i];
                    res = res < cur ? cur : res;
                    st.pop();
                }
                
                st.emplace(i);
            }
        }

        if(!st.empty()) {
            int rightHeight = heights[st.top()];
            int right = st.top();
            while(!st.empty()) {
                int cur = (right - st.top() + 1) * heights[st.top()];
                res = res < cur ? cur : res;
                st.pop();
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}