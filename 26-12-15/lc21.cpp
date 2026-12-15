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
 *  经典简单题。
 */ 

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *dummy = new ListNode(), *p = dummy;
        while(list1 && list2) {
            if(list1->val <= list2->val) {
                p->next = list1;
                list1 = list1->next;
            } else {
                p->next = list2;
                list2 = list2->next;
            }
            p = p->next;
        }

        if(list1) {
            p->next = list1;
        }
        else if(list2) {
            p->next = list2;
        }

        p = dummy->next;
        delete dummy;
        
        return p;
    }
};

int main(void) {
    return 0;
}