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
 * 解题思路：
 *  对于要更改链表结构的问题，首先定义虚拟头结点，避免头尾特殊考虑，然后pre指向要修改部分的前一个节点
 *  cur指向当前节点，如果和下一部分也有关，再使用一个tail和nextGroup记录尾部，和下一部分。
 *  修改节点指向通常做法，使用p记录当前节点的下一个节点，然后依次按照顺序逐步修改。
 */

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode *dummy = new ListNode(0, head);
        ListNode *pre = dummy, *cur = head;
        
        while(cur) {
            ListNode *nextGroup = pre;
            for(int i = 0; i < k; ++i) {
                if(nextGroup) {
                    nextGroup = nextGroup->next;
                }
            }
            if(nextGroup == nullptr) {
                break;
            } else {
                nextGroup = nextGroup->next;
            }

            ListNode *tail = nextGroup;
            for(int i = 0; i < k; ++i) {
                ListNode *p = cur->next;
                cur->next = tail;
                tail = cur;
                cur = p;
            }
            ListNode *temp = pre->next;
            pre->next = tail;
            pre = temp;
        }

        ListNode *res = dummy->next;
        delete dummy;
        
        return res;
    }
};

int main(void) {
    return 0;
}