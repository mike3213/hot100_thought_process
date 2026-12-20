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
 *  对于当前节点，经过它的最长路径为：
 *  以左子树为端点的最长路径长，longest(root->left) + 1 + 以右子树为端点的最长路径长longest(root->right)
 *  定义longest(TreeNode *root):为以root为端点的最长路径长。
 *  longest(TreeNode *root)等于 max(longest(root->left) + 1, longest(root->right) + 1)
 *  if(root == nullptr) return 0; 
 * 
 *  !!!这样求得的是节点数。要-1变成边数。
 */

class Solution {
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int res = 0;
        dfs(root, res);
        return res - 1;
    }

    void dfs(TreeNode *root, int& res) {
        if(root == nullptr)
            return ;
        
        int curLongest = longest(root->left) + longest(root->right) + 1;
        res = res > curLongest ? res : curLongest;

        dfs(root->left, res);
        dfs(root->right, res);
    }

    int longest(TreeNode *root) {
        if(root == nullptr)
            return 0;
        return max(longest(root->left), longest(root->right)) + 1;
    }
};

int main(void) {
    return 0;
}