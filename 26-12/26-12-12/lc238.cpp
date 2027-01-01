#include <bits/stdc++.h>
using namespace std;

/**
 *  解题思路：除自身外的问题，通常可以分解成前缀和后缀问题，使用数组记录前缀或后缀的某种属性。
 *  对于记录数组，为了避免额外处理首尾元素的逻辑，可以定义多一个元素空间的数组，假想首尾元素前后
 *  还有一个元素，并为该元素赋予正确的初始值。
 *  有时容易逻辑混乱，可以把原数组第0个数，映射为记录性质数组的第1个数，抓住映射关系以及数组定义。
 *  ！！！进阶：如果要O(1)空间，显然，前缀很好处理，关键是如何得到后缀，能不能把后缀转换为前缀呢？
 *      wow!分成两次遍历即可。（！！！当要求减少空间复杂度时，就需要从增加时间复杂度的角度去考虑）
 *      从前到后得到前缀乘积，再从后到前遍历同样求前缀和，将其乘到对应结果位置。
 */

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, 1);
        
        for(int i = 1; i < n; ++i) {
            res[i] = nums[i - 1] * res[i - 1];
        }

        int suf = 1;
        for(int i = n - 2; i >= 0; --i) {
            suf *= nums[i + 1];
            res[i] *= suf;
        }
        
        return res;
    }
};

int main(void) {
    return 0;
}

