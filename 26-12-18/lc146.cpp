#include <bits/stdc++.h>
using namespace std;

/**
 * 解题方法：
 *  要在O(1)时间内实现查找，显然应该使用哈希，要在O(1)时间实现添加和删除，只能使用链表。
 *  该题难点在于put，容量超出时，如何找到最久未使用的关键字。
 *  对于与时间先后有关的问题，通常使用链表结构使得删除和添加在O(1)时间完成。
 *  具体过程：可以考虑使用哈希查找当前访问的元素节点的指针，然后，将其放在链表末尾。
 *  链表具有这样的性质，从左往右，访问时间，从最久到最近访问。
 *  由于是链表，要移动当前节点，必须知道上一个节点指针，所以这里需要使用双向链表。
 *  get时，更新节点访问时间，put时同样如此，并在容量超出时，进行删除。
 *  
 */

class LRUCache {
private:
    int capacity;
    unordered_map<int, list<pair<int, int>>::iterator> map;
    list<pair<int, int>> ls;
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        auto it = map.find(key);
        if(it == map.end()) {
            return -1;
        } else {
            ls.splice(ls.end(), ls, it->second);
            return it->second->second;
        }
    }
    
    void put(int key, int value) {
        auto it = map.find(key);
        if(it == map.end()) {
            if(ls.size() == this->capacity) {
                map.erase(ls.begin()->first);
                ls.erase(ls.begin());
            }
            ls.emplace_back(pair<int, int>(key, value));
            map[key] = prev(ls.end());
        } else {
            it->second->second = value;
            ls.splice(ls.end(), ls, it->second);
        }
    }
};



int main(void) {
    return 0;
}