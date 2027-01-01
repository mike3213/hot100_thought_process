#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

/**
 * 解题思路：
 *   要将有序的数组建成平衡二叉树，由于要求平衡，所以每次选择有序数组的中位数作为根节点
 *   然后左右两部分，又继续上述操作，递归参数要求left,right以表示数组范围。
 */

class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return dfs(nums, 0, int(nums.size()) - 1);
    }

    TreeNode *dfs(vector<int>& nums, int left, int right) {
        if(left > right) {
            return nullptr;
        }

        int mid = left + (right - left) / 2;
        TreeNode *p = new TreeNode(nums[mid], nullptr, nullptr);
        
        p->left = dfs(nums, left, mid - 1);
        p->right= dfs(nums, mid + 1, right);

        return p;
    }
};

int main(void) {
    return 0;
}