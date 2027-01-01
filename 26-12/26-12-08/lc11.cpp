#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  核心就是短板思维，最低的板子限制了木桶的装水量，所以哪边低，移动哪边，在距离缩小时，
 *  才有可能找到更大容量。
 * !!!边界情况：两者相等，此时需要两者同时对向移动更新位置。
 * 因为不管哪边都不适合当做边界，不管哪边找到更大高度，最低高度都不变，底边还变小。
*/

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size() - 1;
        int res = 0;
        while(left < right) {
            int curLower = min(height[left], height[right]);
            int curV = (right - left) * curLower;
            res = res < curV ? curV : res;

            if(height[left] < height[right]) {
                while(left < right && height[left] <= curLower) {
                    left++;
                }
            } else if(height[right] < height[left]) {
                while(left < right && height[right] <= curLower) {
                    right--;
                }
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