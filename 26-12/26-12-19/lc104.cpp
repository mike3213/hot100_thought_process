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
 *  递归和栈模拟。
 *  本质上是分治的思想。
 *  下面讲解栈模拟递归的统一模板，以及关键注意事项。
 *  1、使用state变量记录当前栈帧的执行位置
 *  2、对于不同返回值类型的子调用，考虑在栈帧使用多个局部变量保存不同的子调用的返回值，
 *      如果返回值都相同，建议只使用一个变量保存即可，因为当前栈帧不可能同时返回两个子调用。
 *  3、子调用返回时，该写入哪个栈帧，哪个变量？
 *      容易理解，当前栈中，top()位置的下一个位置，就是当前栈帧的调用者，于是只需要pop()，再访问top()即可。
 *      找到父函数，该写入哪个返回变量呢？子调用无法得知父调用的信息，显然，这由父调用告知，一种做法是
 *      添加指定的返回位置指示变量，告知该写会的位置，还有一种隐含的方法，那就是state的状态
 *      暗示了父调用当前执行位置。
 *  4、最初的函数帧返回怎么处理？
 *      最直接的方法，加入一个判断，st.empty()，如果为真，就将返回结果写到全局的result变量。
 *      第2种方法是，使用一个哨兵帧，该帧永远不会执行，返回结果写回该帧。
 *      这种方法好处是，统一了帧的处理，并且不需要特殊判断，减少代码的复杂判断逻辑，推荐。
 */

//迭代解法
class Solution {
public:
    int maxDepth(TreeNode* root) {
        struct Frame
        {
            TreeNode *root;
            int leftRet;
            int rightRet;
            int state;
            Frame(TreeNode *p, int L, int R, int s):root(p), leftRet(L), rightRet(R), state(s){};
        };
        
        int result = 0;
        stack<Frame> st;
        st.emplace(root, 0, 0, 0);
        
        while(!st.empty()) {
            Frame &f = st.top();

            if(f.state == 0) {
                if(f.root == nullptr) {
                    st.pop();
                    if(st.empty()) {
                        result = 0;
                    } else {
                        if(st.top().state == 1) {
                            st.top().leftRet = 0;
                        } else if(st.top().state == 2) {
                            st.top().rightRet = 0;
                        }
                    }
                    continue;
                }

                f.state = 1;
                st.emplace(f.root->left, 0, 0, 0);
            } else if(f.state == 1) {
                f.state = 2;
                st.emplace(f.root->right, 0, 0, 0);
            } else {
                int res = 1 + max(f.leftRet, f.rightRet);
                st.pop();
                if(st.empty()) {
                    result = res;
                } else {
                    if(st.top().state == 1) {
                        st.top().leftRet = res;
                    } else if(st.top().state == 2) {
                        st.top().rightRet = res;
                    }
                }
            }
        }
        return result;
    }
};


/*
class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root == nullptr) {
            return 0;
        }

        int leftMax = maxDepth(root->left);
        int rightMax = maxDepth(root->right);

        return max(leftMax, rightMax) + 1;
    }
};
*/
int main(void) {
    return 0;
}