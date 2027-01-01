#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

/**
 * 解题思路：
 *  只要两个节点的深度不同，最近公共祖先必然是深度更低的那一个。
 *  如果在同一深度，最近公共祖先是它们最近的公共节点。
 *  如果当前值是p或q，直接返回，因为如果是情况1，那此时该节点就是最近公共祖先，
 *  如果是情况2，直接返回值，说明子树中找到了其中一个节点，而且由于是同深度
 *  两个节点p,q必定在一个节点的左右子树中。
 */
 
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
    }

    TreeNode *dfs(TreeNode *root, const TreeNode* p, const TreeNode* q) {
        if(root == nullptr)
            return nullptr;
        if(root == p)
            return root;
        else if(root == q)
            return root;
        
        TreeNode *left = dfs(root->left, p, q);
        TreeNode *right = dfs(root->right, p, q);

        if(left && right)
            return root;
        else {
            left == nullptr ? right : left;
        }
    }
};

int main(void) {
    return 0;
}