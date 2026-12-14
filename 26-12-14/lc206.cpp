#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  将链表分为翻转了和未翻转两部分，pre记录翻转部分的头指针，cur记录未翻转的头指针
 *  p = cur->next; cur->next = pre; pre = cur; cur = p;
 *  递归解法则是看n和n-1规模问题的关系，显然当前节点的下一个节点的链表已经翻转完成，只需
 *  将当前节点加入其后。
 *  !!!注意递归截止条件以及分类考虑全面。
 */

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};
 
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        /*
        ListNode *pre = nullptr, *cur = head;
        while(cur) {
            ListNode *p = cur->next;
            cur->next = pre;
            pre = cur;
            cur = p;
        }

        return pre;
        */
        //递归写法。
        ListNode *p = head->next, *res = reverseList(head->next);
        if(p)
            p->next = head;
        
        return res == nullptr ? head : res;
    }
};

int main(void) {
    return 0;
}