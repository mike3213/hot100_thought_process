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
 * 解题方法：
 *  中序遍历，递归即可。
 *  使用栈模拟实现。
 *  
 */

class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> res;
        stack<pair<TreeNode*, int>> st;
        st.emplace(root, 0);
        
        while(!st.empty()) {
            auto &f = st.top();
            
            if(f.second == 0) {
                if(f.first == nullptr) {
                    st.pop();
                    continue;
                }

                f.second = 1;
                if(f.first->left)
                    st.emplace(f.first->left, 0);
            } else if(f.second == 1) {
                f.second = 2;
                res.emplace_back(f.first->val);
                
                if(f.first->right)
                    st.emplace(f.first->right, 0);
            } else {
                st.pop();
            }
        }

        return res;
    }
};



/*
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> res;
        dfs(root, res);

        return res;
    }

    void dfs(TreeNode *root, vector<int>& res) {
        if(root == nullptr) {
            return ;
        }
        if(root->left)
            dfs(root->left);
        
        res.emplace_back(root->val);
        
        if(root->right)
            dfs(root->right);
    }

};
*/

int main(void) {
    return 0;
}