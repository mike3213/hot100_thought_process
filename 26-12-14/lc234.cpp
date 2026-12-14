#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 
/**
 * 解题方法：
 *  暴力解：遍历一遍，数组存储，然后判断回文链表。
 *  定义解：什么是回文序列，从左到右和从右到左遍历结果一致，或从中间向两边逐个相等。
 *          显然，单链表不能双向遍历，那只好找到中点翻转再比较，如果要求原样，再翻转回去即可。
 *  ！！！对于快慢指针找中点，最好明确使用虚拟头结点还是直接头结点开始
 *        对头结点要特殊处理时使用虚拟头结点。
 *        直接从头结点开始的快慢指针，慢指针最后停在，奇数在中间节点，偶数在第二部分的开头节点
 *        终止条件为fast && fast->next。
 *        这种方法不适合需要断开的场景。
 *        推荐使用虚拟节点。
 *        终止条件不变，slow停在 偶数在中间位置的前一个，奇数在 中间节点。
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode *dummy = new ListNode(0, head);
        ListNode *fast = dummy, *slow = dummy;
        while(fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode *part2 = slow->next;
        slow->next = nullptr;
        ListNode *reversePart2 = reverse(part2);
        
        ListNode *p1 = head, *p2 = reversePart2;
        
        bool res = true;

        while(p1 && p2) {
            if(p1->val != p2->val) {
                res = false;
                break;
            }
            p1 = p1->next, p2 = p2->next;
        }
        
        delete dummy;
        slow->next = reverse(reversePart2);

        return res;
    }
};

ListNode *reverse(ListNode *head) {
    ListNode *pre = nullptr, *cur = head;
    while(cur) {
        ListNode *p = cur->next;
        cur->next = pre;
        pre = cur;
        cur = p;
    }
    return pre;
}

int main(void) {
    return 0;
}