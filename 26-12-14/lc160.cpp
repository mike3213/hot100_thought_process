#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  先求得链表长度，再右对齐，之后逐个比较。
 */

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
 

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int n1 = 0, n2 = 0;
        ListNode *p1 = headA, *p2 = headB;

        while(p1) {
            p1 = p1->next;
            n1++;
        }
        
        while(p2) {
            p2 = p2->next;
            n2++;
        }

        ListNode *longer = nullptr, *shorter = nullptr;
        if(n1 > n2) {
            longer = headA;
            shorter = headB;
        } else {
            longer = headB;
            shorter = headA;
        }

        int diff = abs(n1 - n2);
        while(diff--) {
            if(longer)
                longer = longer->next;
        }

        while(longer && shorter) {
            if(longer == shorter && longer != nullptr) {
                return longer;
            }
            longer = longer->next;
            shorter = shorter->next;
        }

        return nullptr;
    }
};


int main(void) {
    return 0;
}