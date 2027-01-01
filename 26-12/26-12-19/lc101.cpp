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
 *  这道题的关键点，在于，需要从当前节点向下判断两层，而不是通常的一层。
 *  当我们只用两层去判断时，发现左右子节点无法判断是否对称，于是考虑从当前节点下两层去对比。
 *  启发：当我们的解决方法遇到阻碍时，首先要明确清晰问题是什么，本质，然后去考虑有没有解决方法。
 * 
 *  上面思路是错误的，子问题和原问题的解是不一样，左子树对称，是以左节点为对称轴，父节点是否对称
 *  不能分解为左右子树是否对称。
 *  
 *  
 *  考虑层序遍历解决。注意：由于从上往下按层，所以上一层保证了下一层的对称，不需要保存空指针。
 *  递归如何解决呢？怎么分解？
 */

class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if(root == nullptr) {
            return true;
        }

        return isIdentical(root->left, root->right);
    }

    bool isIdentical(TreeNode *r1, TreeNode *r2) {
        if(r1 == nullptr && r2 == nullptr)
            return true;
        if(r1 == nullptr || r2 == nullptr)
            return false;
        if(r1->val == r2->val) {
            return isIdentical(r1->left, r2->right) && isIdentical(r1->right, r2->left);
        }
    }
};

int main(void) {
    return 0;
}