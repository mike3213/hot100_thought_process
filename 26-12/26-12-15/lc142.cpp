#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

/**
 * 典型题。
 *  在这里再次说明快慢指针，如果需要断开链表，使用虚拟节点，否则使用首节点开始即可。
 *  注意快慢指针退出条件。
 */

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(!head || !head->next) {
            return nullptr;
        }

        ListNode *fast = head, *slow = head;
        while(fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
            if(fast == slow) {
                break;
            }
        }
        if(fast == nullptr) {
            return nullptr;
        } else {
            slow = head;
            while(slow != fast) {
                slow = slow->next;
                fast = fast->next;
            }
            return fast;
        }
    }
};

int main(void) {
    return 0;
}