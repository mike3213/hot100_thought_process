#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  显然，题干已经在暗示利用排序的特点，使用二分查找或二叉搜索树。
 *  这种方法只用到了行或列的有序性，时间复杂度为nlong(m)
 *  并没有综合行列有序在一起，举例有利于更好理解和发现规律。
 *  如果从0,0一直向右，值一直增大，到末尾，再向下，值继续增大。我们发现这种
 *  方法同时包含行列，并且值是有序的，那如何利用这种性质呢？
 *  类似于二叉搜索树，我们发现在上述过程的转折点，即末尾那个元素，
 *  下面的元素比它大，左边的比他小，左边下面的，可能大也可能小。
 *  如果我们从这种顶点进行查找，如果比该值小，我们直接排除了该元素所在列，因为下面元素比它大
 *  如果比该值大，我们也直接排除了一行，即该值所在的行。
 *  综上，容易看出，时间复杂度为O(m + n)。
 */

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix.at(0).size();
        int i = 0, j = n - 1;
        
        while(i >= 0 && i < m && j >= 0 && j < n) {
            if(target == matrix[i][j])
                return true;
            else if(target > matrix[i][j]) {
                i++;
            } else {
                j--;
            }
        }

        return false;
    }
};

int main(void) {
    return 0;
}