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
 *  第k小，联想到排序问题。
 *  直接解法：遍历存储排序。去第k-1下标。
 *  注意到是二叉搜索树，直接中序遍历即可，省去排序。
 *  还有更简洁的方法吗？
 *  如果能知道左子树的节点个数，就直接知道当前节点是第几大的元素了。
 *  为了求得左子树的节点个数，必须知道左子树的左子节点数和右子节点数
 *  cout(root->left) + count(root->right) + 1 = count(root)
 *  !!! 注意count定义为计算该树的节点总数
 *  如果不是最左节点，那么左子树的节点个数+1并不等于当前的排序位置
 *  对于左子树，需要加上父节点的父节点以及该父节点的左子树的数量，再 +1 才等于排序位置
 *  而对于右子树， 需要加上父节点加父节点的左子树再加上父节点的父节点以及该父节点的左子树这些数量
 *  再 + 1 才等于排序位置。
 *  所以count递归时，考虑传递额外的diff参数，表示修正排序位置和当前子树的排序位置之间的差值。
 *  如果当前递归是，左递归，那么传递 current diff = diff,
 *  如果是 右递归， 那么传递 current diff = diff + left + 1,
 *  这里 diff 是 当前节点的 父节点+该父节点的左子树的数量，
 *  初始时，显然该值为0。
 * 
 */

class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int res = -1, diff = 0;

        count(root, k, res, diff);
        
        return res;
    }

    int count(TreeNode *root, int k, int &res, int diff) {
        if(res != -1) {
            return -1;
        }

        if(root == nullptr) {
            return 0;
        }
        
        int left = count(root->left, k, res, diff);
        int right = count(root->right, k, res, diff + left + 1);
        int curNum = left + right + 1;
        
        if(left + 1 + diff == k) {
            res = root->val;
            return -1;
        }

        return curNum;
    }

};

int main(void) {
    return 0;
}