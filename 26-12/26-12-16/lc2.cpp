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
 * 解题方法:
 *  对于链表，如果需要从后往前遍历，又不使用额外空间，可以使用先翻转的技巧，最后再翻转回来。
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *dummy = new ListNode(0, nullptr);
 
        ListNode *p1 = l1, *p2 = l2, *p = dummy;
        int carry = 0;
        while(p1 || p2 || carry) {
            int num1 = 0, num2 = 0;
            if(p1)
                num1 = p1->val;
            if(p2)
                num2 = p2->val;
    
            int sum = num1 + num2 + carry;
            carry = 0;
            if(sum >= 10) {
                carry = 1;
                sum -= 10;
            }
            p->next = new ListNode(sum, nullptr);
            p = p->next;

            if(p1)
                p1 = p1->next;
            if(p2)
                p2 = p2->next;
        }
        
        ListNode *res = dummy->next;
        delete dummy;

        return res; 
    }
};

int main(void) {
    return 0;
}