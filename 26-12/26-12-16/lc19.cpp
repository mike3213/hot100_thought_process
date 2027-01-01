#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

/**
 * 解题方法：
 *  双指针，end 先走n + 1步，此时两者间隔为n + 1，当end到达末尾时，start正好指向倒数第n + 1个。
 *  对于需要更改链表结构的情况，一定要使用虚拟节点避免头结点特殊处理。
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *dummy = new ListNode(0, head);
        ListNode *front = dummy, *end = dummy;
        
        while(n-- >= 0) {
            if(end) {
                end = end->next;
            }
        }

        while(end) {
            end = end->next;
            front = front->next;    
        }

        front->next = front->next->next;
        ListNode *res = dummy->next;
        delete dummy;

        return res;
    }
};

int main(void) {
    return 0;
}