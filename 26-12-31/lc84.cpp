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
 */

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int left = 0, right = n - 1;
        int res = 0;

        while(left < right) {
            int cur = (right - left) * min(heights[left], heights[right]);
            res = res > cur ? res : cur;

            if(heights[left] < heights[right]) {
                left++;
            } else if(heights[left] > heights[right]) {
                right--;
            } else {
                left++, right--;
            }
        }
        
        return res;
    }
};

int main(void) {
    return 0;
}