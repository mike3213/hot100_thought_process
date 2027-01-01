#include <bits/stdc++.h>
using namespace std;

/**
 * 解题方法：
 *  先明确问题的类型：显然这是一个查找类问题。对于一个问题，先明确问题的类型能很好的缩减问题的范围，
 *  明确可能的解题方法，清晰思路。
 *  如果没明确原数组不能修改，那么使用修改原数组通常不算额外空间。
 *  查找问题很快就联系到哈希，二分。顺序查找通常不考虑，因为O(n)相当于暴力求解。
 *  要求O(n)时间复杂度，原数组无序，显然二分不适合，只能考虑哈希。
 *  又要求O(1)空间，那只能使用原数组作为哈希表。数组值作为key映射到nums[key]，然后再查找哪个位置缺失。
 */

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i < n; ++i) {
            if(nums[i] > 0) {
                nums[nums[i]] = nums[i]; 
            }
        }

        for(int i = 1; i < n; ++i) {
            if(nums[i] != i) {
                return i;
            }
        }
        return n;
    }
};

int main(void) {
    return 0;
}