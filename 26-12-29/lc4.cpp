#include <bits/stdc++.h>
using namespace std;

/**解题思路：
 *  暴力解法：合并，直接求中间值。时间复杂度为O(m + n);
 *  中位数的什么性质可以将两个区间分开？
 *  
 */

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        int k1 = (m + n + 1) / 2;
        int k2 = (m + n + 2) / 2;

        return (getKth(nums1, nums2, k1) + getKth(nums1, nums2, k2)) / 2.0;
    }

    int getKth(const vector<int>& nums1, const vector<int>& nums2, int k) {
        int m = nums1.size(), n = nums2.size();

        //i,j记录两个数组可能为第k大的位置
        int i = 0, j = 0;
        
        
        while(true) {
            if(i == m) {
                return nums2[j + k - 1];
            } else if(j == n) {
                return nums1[i + k - 1];
            }
            
            if(k == 1) {
                return min(nums1[i], nums2[j]);
            }
            
            //p，q表示排除两个数组中的不可能的个数
            int portion = k / 2;
            int p = min(m - i, portion);
            int q = min(n - j, portion);

            if(nums1[i + p - 1] <= nums2[j + q - 1]) {
                i += p;
            } else {
                j += q;
            }
        }
        
    }
};

int main(void) {
    return 0;
}