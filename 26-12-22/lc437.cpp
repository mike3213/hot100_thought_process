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
 *  类似最长路径题。定义dfs(root)为以root为端点的路径和
 *  如果 dfs(root->left) + root->val == target, res++
 *  dfs(root->right) + root->val == target, res++
 *  dfs(root->left) + dfs(root->right) + root->val == target, res++
 *  return root->val + dfs(root->left) and root->val + dfs(root->right)
 *  if(root == nullptr) return 0;
 *  这样向上回退时，返回值越来越多，无法实现。要使用动态数组存储所有可能的和。
 *  分情况考虑：经过当前节点的路径的和要为target，有4种情况。
 *  1.只包含当前节点 2.当前节点 + 左， 3. 当前节点 + 右， 4.当前节点 + 左 + 右
 * 
 *  题意理解错了。约束条件是从父节点到子节点，约束了层次结构。
 *  这样考虑使用哈希表记录前面路径的前缀和，如果当前节点前缀和 = target + map[?]
 *  那就存在一条路径从上到下和为target。
 * 
 *  不要使用集合，因为如果root->val为0，或者有正负和抵消的情况，会出现重复和。
 *  并且要插入{0, 1}。
 */

class Solution {
public:
    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> preSum;
        preSum.reserve(20);
        preSum.insert(0, 1);

        int res = 0;
        dfs(root, targetSum, 0, preSum, res);

        return res;
    }

    void dfs(TreeNode *root, const int &targetSum, long long lastSum, unordered_map<long long, int>& preSum, int &res) {
        if(root == nullptr)
            return ;
        
        long long curSum = lastSum + root->val;

        res += preSum[curSum - targetSum];

        preSum[curSum]++;

        dfs(root->left, targetSum, curSum, preSum, res);
        dfs(root->right, targetSum, curSum, preSum, res);

        preSum[curSum]--;
    }

};

int main(void) {
    return 0;
}