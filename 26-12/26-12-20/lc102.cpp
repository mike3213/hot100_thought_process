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
 * 层序遍历：按模板写即可。
 */

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        res.reserve(10);
        if(root == nullptr)
            return res;

        queue<TreeNode*> q;
        q.emplace(root);
        while(!q.empty()) {
            int size = q.size();
            res.emplace_back(vector<int>());
            res.back().reserve(size);
            for(int i = 0; i < size; ++i) {
                auto front = q.front();
                q.pop();
                
                res.back().emplace_back(front->val);
                if(front->left)
                    q.emplace(front->left);
                if(front->right)
                    q.emplace(front->right);
            }
        }

        return res;
    }
};

int main(void) {
    return 0;
}