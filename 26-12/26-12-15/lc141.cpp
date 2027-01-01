#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

/**
 * 解题思路：
 *  典型的快慢指针。
 *  使用哈希也能解决，遍历过程有重复遍历的即有环。
 *  !!!!注意直接使用首节点的快慢指针需要满足n >= 2。
 */
 
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode *fast = head, *slow = head;
        while(fast && fast->next && fast != slow) {
            fast = fast->next->next;
            slow = slow->next;
        }
        if(fast == slow && fast != nullptr) {
            return true;
        } else 
            return false;
    }
};

int main(void) {
    return 0;
}