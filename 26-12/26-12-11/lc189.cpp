#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  对于坐标位置变换的类型，比较好的做法是算出变换后的位置公式。
 *  如果此时陷入循环当中，可以考虑将数组一部分作为一个切片，交换翻转切片能得到同样结果。
 */

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        int move = k % n;
        int pivot = n - 1 - move;

        int left = 0, right = n - 1;
        while(left < right) {
            swap(nums[left++], nums[right--]);
        }

        left = 0, right = n - pivot;
        while(left < right) {
            swap(nums[left], nums[right]);
        }
        
    }
};

int main(void) {
    return 0;
}