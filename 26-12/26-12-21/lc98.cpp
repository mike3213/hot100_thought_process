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
 *  直接套用dfs模板，发现左右子树是二叉搜索树与原问题根节点是二叉搜索树无关。
 *  考虑中序遍历，通常想到二叉搜索树，一般会联想到中序遍历是有序的这一转换。
 *  或者考虑变成找最大最小? 左子树找最大，右子树找最小。
 *  !!!更进一步，一次递归找上下界。下界初值设置为INT32_MIN - 1, 上界设置为INT32_MAX + 1。
 */

class Solution {    
public:
    bool isValidBST(TreeNode* root) {
        bool res = true;
        maxOfTree(root, res);
        minOfTree(root, res);

        return res;
    }

    long long maxOfTree(TreeNode *root, bool &res) {
        if(res == false) {
            return -1;
        }

        if(root == nullptr) {
            return INT32_MIN - 1LL;
        }

        long long left = INT32_MIN - 1, right = left;
        if(root->left) {
            left = maxOfTree(root->left, res);
        }
        if(root->right) {
            right = maxOfTree(root->right, res);
        }
        
        if(root->val <= left) {
            res = false;
            return INT32_MIN - 1LL;
        }
        
        return max(max(left, right), 1LL * root->val);
    }

    int minOfTree(TreeNode *root, bool &res) {
        if(res == false) {
            return -1;
        }

        if(root == nullptr) {
            return INT32_MAX + 1LL;
        }

        long long left = INT32_MAX + 1, right = left;
        if(root->left) {
            left = minOfTree(root->left, res);
        }
        if(root->right) {
            right = minOfTree(root->right, res);
        }
     
        if(root->val >= right) {
            res = false;
            return INT32_MIN - 1LL;
        }

        return min(min(left, right), 1LL * root->val);
    }
};

int main(void) {
    return 0;
}