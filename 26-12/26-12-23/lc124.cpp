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
 *  遍历经过每个节点的最大路径和，取其中最大值，即得到全局的最大路径和。
 *  经过当前节点的最大路径和为：
 *  首先定义dfs(TreeNode *root)为root为端点结束的最大路径和。
 *  那么，当前节点的最大路径和为：max(0, dfs(root->left)) + max(0, dfs(root->right)) + cur->val
 *  maxSum = maxSum < curSum ? curSum : maxSum;
 *  
 *  而dfs(root)是一个递归可解，dfs(root) = max( max(dfs(root->left), 0) +  
 *  max(0, dfs(root->right)) ) + root->val;
 *  
 *  观察发现：在求解dfs(root)过程，可以顺便求解maxSum,于是不需要嵌套递归。
 */

class Solution {
public:
    int maxPathSum(TreeNode* root) {
        int res = INT16_MIN;

        return res;
    }

    int dfs(TreeNode *root, int &res) {
        if(root == nullptr)
            return 0;
        
        int left = max(0, dfs(root->left, res));
        int right = max(0, dfs(root->right, res));
        int curSum = left + right + root->val;

        res = res > curSum ? res : curSum;
        
        return max(left, right) + root->val;
    }

};

int main(void) {
    return 0;
}