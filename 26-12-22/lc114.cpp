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
 *  直观解法：使用指针数组存储先序遍历顺序，然后再遍历数组。
 *  有没有原地解法？那只能在遍历过程中进行操作。
 *  由于是先序遍历，所以需要先遍历完左子树，再处理右子树。
 *  return root->next -> flatten(root->left)， 它的最后一个节点 -> flatten(root->right)
 *  形成了递归结构? 还是需要找到左子树的最右节点。
 * 
 *  关键问题：如何找到左子树的最右节点？
 *  如果找到左子树的最右节点，只需要把当前节点右子树修改为该节点的右子树
 *  然后将当前节点右子树修改为左子树，左子树修改为空。 
 * 
 *  可以考虑传递一个标记，如果该节点可能是最右节点，flag = true,
 *  当右子树存在时，左子树不可能有最右节点，flag = false
 *  当flag = true,并且left and right 都为nullptr时，该节点即是最右节点。
 *  
 *  这样有内外两层递归，如何在flatten递归的同时，得到最右节点，这样就能减少一层递归。
 *  去掉往左走的递归，当右节点为空时，它就是作为左子树的最右节点。根本不需要递归它的左子树。
 *  这样最坏情况下，不会是O(n^2)。即所有节点是左节点
 * 
 */
 
class Solution {
public:
    void flatten(TreeNode* root) {

    }

    TreeNode *dfs(TreeNode *root) {
        if(root == nullptr)
            return nullptr;

        if(root->left == nullptr && root->right == nullptr) {
            return root;
        } else {
            if(root->right) {
                return dfs(root->right);
            } else {
                return dfs(root->left);
            }
        }

    }

};

int main(void) {
    return 0;
}