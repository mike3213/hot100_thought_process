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
 *  如果递归时，先递归右子树，那么天然地就形成了从最右层到次右层这样一种关系。
 *  当次层高度高于它的最高右层时，它是最右节点。
 *  所以，要不考虑使用一个标记数组，若该层的最右节点被标记，说明该层所有其他节点都不考虑
 *  当递归遍历到新的未标记的层时，才加入答案，因为是先递归右子树，所以当前必然是
 *  未遍历的所有节点中最右的节点。
 *  进一步优化？ 能不能只传递一个变量，记录当前已标记的最高层，只有高于该层才加入答案。
 *  !!!注意：maxHeight需要所有节点共享，所以取引用，引用递归外变量。
 */


class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        res.reserve(100);
    }

    void dfs(TreeNode *root, int height, int &maxHeight, vector<int> &res) {
        if(root == nullptr) {
            return ;
        }

        if(height > maxHeight) {
            res.emplace_back(root->val);
            maxHeight = height;
        }

        dfs(root->right, height + 1, maxHeight, res);
        dfs(root->left, height + 1, maxHeight, res);

    }
    
};

/** 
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
*/
int main(void) {
    return 0;
}