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
 *  直观解法：考虑层序遍历，每次保留每一层最后一个元素即可。
 *  
 *  考虑递归解法呢？？？需要同一层子树的信息才能判断谁是最右边
 *  考虑后序遍历的结构，先得到左右子树的信息。
 *  如果左子树高度为LH,右子树为RH，如果LH <= RH，显然不必再考虑左子树。
 *  LH > RH, 只需考虑超出右子树高度的部分。
 *  
 *  关键点，如果当前节点知道自己右边有没有节点，就可以判断是否将其加入res,
 *  如何判断当前节点右边有没有节点呢？
 *  考虑有右子树就先遍历右子树？
 */

class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        res.reserve(100);
        
        if(root == nullptr)
            return res;
        
        queue<TreeNode*> q;
        q.emplace(root);

        while(!q.empty()) {
            int size = q.size();
            for(int i = 0; i < size; ++i) {
                TreeNode *p = q.front();
                q.pop();
                if(i == size - 1) {
                    res.emplace_back(p->val);
                }
                if(p->left) {
                    q.emplace(p->left);
                }
                if(p->right) {
                    q.emplace(p->right);
                }
            }
        }
        
        return res;
    }
};

int main(void) {
    return 0;
}