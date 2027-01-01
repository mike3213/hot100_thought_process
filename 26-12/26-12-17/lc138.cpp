#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};

/**
 * 解题思路：
 *  由于单向链表只能按顺序访问，为了实现随机访问，考虑使用一维数组记录节点指针，正好按顺序给节点编号。
 *  对于该题，为了获得链表之间的映射关系，使用一个数组记录每个节点映射的下一个节点的编号，
 *  数组下标对应相应的节点。同时，使用哈希表记录每个节点地址与编号的映射，使得O(1)时间查找节点编号。
 *  
 *  复制时：正好与得到映射关系是一个逆过程。先创建好新链表，此时使用哈希表映射编号到节点地址，与上面
 *  过程相反，之后顺序遍历即可。
 */

class Solution {
public:
    Node* copyRandomList(Node* head) {
        vector<int> order1;
        unordered_map<Node*, int> map;
        map[nullptr] = -1;
        int n = 0;
        Node *p = head;
        while(p) {
            map[p] = n;
            n++;
            p = p->next;
        }

        order1.reserve(n), p = head;
        int i = 0;
        while (p) {
            int num = map[p->random];
            if(num != - 1) {
                order1[i] = num;
            } else {
                order1[i] = -1;
            }
            p = p->next;
            i++;
        }
        
        unordered_map<int, Node*> reverseMap;
        reverseMap[-1] = nullptr;
        Node *dummy = new Node(0);
        p = dummy;
        Node *p1 = head;
        for(int i = 0; i < n; ++i) {
            p->next = new Node(p1->val);
            p = p->next;
            p1 = p1->next;
            reverseMap[i] = p;
        }

        p = dummy->next;
        for(int i = 0; i < n; ++i) {
            int random = order1[i];
            Node *t = reverseMap[random];
            p->random = t;
            p = p->next;
        }

        Node *res = dummy->next;
        delete dummy;
        
        return res;
    }
};

int main(void) {
    return 0;
}