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
 *  分治递归，分治迭代
 *  使用快慢指针进行二分, 对于需要断开链表的需求，不适合直接指向头结点，使用虚拟头结点。
 *  使用栈模拟递归。
 */
 
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        //栈模拟
        struct Frame {
            ListNode* head;
            ListNode* part1;
            ListNode* part2;
            int state;
            ListNode* leftRet;
            ListNode* rightRet;
            Frame(ListNode *h, ListNode *p1, ListNode *p2, int s, ListNode *lR, ListNode *rR)
            : head(h), part1(p1), part2(p2), state(s), leftRet(lR), rightRet(rR){};
        };
        
        stack<Frame> st;
        st.emplace(head, nullptr, nullptr, 0, nullptr, nullptr);
        ListNode *ret = nullptr;

        while(!st.empty()) {
            Frame &f = st.top();
            
            if(f.state == 0) {
                f.part1 = f.head;
                f.part2 = mid(f.head);

                if(f.head == nullptr) {
                    
                }
                st.emplace(f.part1, nullptr, nullptr, 0, nullptr, nullptr);
                
                f.state = 1;
            } else if(f.state == 1) {
                st.emplace(f.part2, nullptr, nullptr, 0, nullptr, nullptr);

                f.state = 2;
            } else {
                ret = merge(f.leftRet, f.rightRet);
                st.pop();

                if(!st.empty()) {
                    Frame &parent = st.top();

                    if(parent.state == 1) {
                        parent.leftRet = ret;
                    } else {
                        parent.rightRet = ret;
                    }
                }
            }
        }

        return ret;
    }

    ListNode *mid(ListNode *head) {
        ListNode *dummy = new ListNode(0, head);
        ListNode *fast = dummy, *slow = dummy;
        while(fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode *res = slow->next;

        slow->next = nullptr;
        delete dummy;

        return res;
    }

    ListNode *merge(ListNode *head1, ListNode *head2/*, ListNode* &tail*/) {
        ListNode *dummy = new ListNode(), *p = dummy;
        while(head1 && head2) {
            if(head1->val <= head2->val) {
                p->next = head1;
                head1 = head1->next;
            } else {
                p->next = head2;
                head2 = head2->next;
            }
            p = p->next;
        }
        if(head1) {
            p->next = head1;
        } else {
            p->next = head2;
        }
        /*
        while(p) {
            if(p->next == nullptr) {
                tail = p;
            }
            p = p->next;
        }
        */

        ListNode *res = dummy->next;
        delete dummy;

        return res;
    }
};

    /*
    ListNode *split(ListNode *head, int len) {
        ListNode *p = head;
        while(len-- > 1) {
            if(p)
                p = p->next;
            else
                break;
        }

        ListNode *res = nullptr;
        if(p){
            res = p->next;
            p->next = nullptr;
        }
        return res; 
    }
    */

      /**迭代法
        int n = 0;
        ListNode *p = head;
        while(p) {
            n++;
            p = p->next;
        }
        ListNode *dummy = new ListNode(0, head);
        for(int len = 1; len < n; len *= 2) {
            ListNode *start = dummy->next, *tail = dummy;
            while(start) {
                ListNode *part1 = start;
                ListNode *part2 = split(start, len);
                start = split(part2, len);
                ListNode *temp = nullptr;
                tail->next = merge(part1, part2, temp);
                tail = temp;
            }
        }

        ListNode *res = dummy->next;
        delete dummy;
        return res;
        ***/

        /**递归法
        if(head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode *dummy = new ListNode(0, head);
        ListNode *fast = dummy, *slow = dummy;
        
        while(fast && fast->next) {
            fast = fast->next->next;
            slow = slow->next;
        }

        delete dummy;
        ListNode *part1 = head, *part2 = slow->next;
        slow->next = nullptr;
        
        ListNode *sorted1 = sortList(part1);
        ListNode *sorted2 = sortList(part2);
        return merge(sorted1, sorted2);
        ***/
int main(void) {
    return 0;
}