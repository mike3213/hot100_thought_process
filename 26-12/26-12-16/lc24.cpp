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
 *  模板：pre记录当前要更改位置的前面部分的链表，cur记录当前节点，p记录cur->next，然后开始处理。
 *  !!!注意边界情况，只剩一个节点。
 */

class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode *dummy = new ListNode(0, head);
        ListNode *pre = dummy, *cur = dummy->next;
        while(cur && cur->next) {
            ListNode *p = cur->next;
            cur->next = p->next;
            p->next = cur;
            pre->next = p;
            pre = cur;
            cur = cur->next;
        }

        ListNode *res = dummy->next;
        delete dummy;

        return res;
    }
};

int main(void) {
    return 0;
}