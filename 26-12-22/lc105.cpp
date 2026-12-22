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
 *  在前序遍历找根节点，在中序遍历中划分左右子树。
 *  使用哈希O(1)时间在中序遍历中找到根节点下标，左右分别是左右子树，根据左子树的数量大小
 *  将先序遍历分化成前一部分的左子树，后一部分的右子树。
 *  继续递归处理。
 *  如果有重复元素，那构造的二叉树就有多种可能。
 */

class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> map;
        for(int i = 0; i < inorder.size(); ++i) {
            map[inorder[i]] = i;
        }

        return build(preorder, inorder, 0, 0, (int)inorder.size() - 1, map);

    }

    TreeNode* build(vector<int>& preorder, vector<int>& inorder, int rootIndex, int left, int right, unordered_map<int, int>& map) {
        if(left > right)
            return nullptr;

        int rootVal = preorder[rootIndex];

        TreeNode *p = new TreeNode(rootVal, nullptr, nullptr);

        int mid = map[rootVal];
        int leftRootIndex = rootIndex + 1;
        int rightRootIndex = mid - left + rootIndex + 1;

        p->left = build(preorder, inorder, leftRootIndex, left, mid - 1, map);
        p->right = build(preorder, inorder, rightRootIndex, mid + 1, right, map);

        return p;
    }
};

int main(void) {
    return 0;
}