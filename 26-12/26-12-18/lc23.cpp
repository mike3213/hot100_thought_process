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
 *  理解题意后，发现题目难点在于如何快速找到k个链表中最小的节点。显然，这是一个查找问题。
 *  对于顺序查找，时间复杂度为O(k)，考虑单调性，显然并不是单调的，考虑哈希，哈希并不具体排序功能。
 *  对于想要快速查找最大，最小值这样的问题，通常考虑堆，单调栈，单调双端队列。
 *  单调栈和单调双端队列能减少时间复杂度的关键是会排除不可能的节点，显然不适用这里的情况。
 *  
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode *dummy = new ListNode(0, nullptr), *tail = dummy;
        
        struct cmp {
            bool operator() (ListNode *p1, ListNode *p2) {
                return p1->val > p2->val;
            }
        };

        priority_queue<ListNode*, vector<ListNode*>, cmp> pq;
        int k = lists.size();
        for(int i = 0; i < k; ++i) {
            ListNode *cur = lists[i];
            if(cur)
                pq.emplace(cur);
        }

        while(!pq.empty()) {
            ListNode *top = pq.top();
            tail->next = top;
            tail = tail->next;

            pq.pop();
            if(tail->next)
                pq.emplace(tail->next);
        }

        ListNode *res = dummy->next;
        delete dummy;

        return res;
    }
};

int main(void) {
    return 0;
}