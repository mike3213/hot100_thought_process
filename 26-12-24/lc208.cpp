#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  每个字符作为一个节点，每个字串形成从节点到叶子节点的路径。
 *  使用一个虚拟根节点作为所有的起点。
 */
class Trie {
private:
    struct Node
    {
        char ch;
        Node *next;
        
        Node(char ch, Node *next): ch(ch), next(next) {}
    };
    
    Node *dummy;

public:
    Trie() {
        dummy = new Node('?', nullptr);
    }
    
    void insert(string word) {
        
        for(int i = 0; i < word.size(); ++i) {
            
        }
    }
    
    bool search(string word) {
        
    }
    
    bool startsWith(string prefix) {
        
    }
};

int main(void) {
    return 0;
}