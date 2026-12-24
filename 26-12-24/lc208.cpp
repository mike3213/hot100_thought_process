#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  每个字符作为一个节点，每个字串形成从节点到叶子节点的路径。
 *  使用一个虚拟根节点作为所有字符串的起始节点，避免特殊处理头结点。
 *  每个节点的结构为：char, Node* [26]记录当前字符后面可能跟随的字符。
 *  !!!还需要一个bool 来记录当前节点是否是某个字符串的终止节点。
 *  
 */
class Trie {
private:
    struct Node
    {
        char curCh;
        Node* nextCh[26];
        bool existedStr;
        
        Node(char ch): curCh(ch) {
            for(int i = 0; i < 26; ++i) {
                nextCh[i] = nullptr;
            }

            this->existedStr = false;
        }
    };
    
    Node *dummy;

public:
    Trie() {
        this->dummy = new Node('?');
    }
    
    void insert(string word) {
        if(search(word)) {
            return ;
        }

        Node *p = this->dummy;

        for(int i = 0; i < word.size(); ++i) {
            int index = word[i] - 'a';
            if(p->nextCh[index] == nullptr) {
                p->nextCh[index] = new Node(word[i]);
            }    
            p = p->nextCh[index]; 
        }
        p->existedStr = true;
    }
    
    bool search(string word) {
        Node *p = this->dummy;

        for(int i = 0; i < word.size(); ++i) {
            int index = word[i] - 'a';
            if(p->nextCh[index] == nullptr) {
                return false;
            }
            p = p->nextCh[index];
        }
        
        if(p->existedStr)
            return true;
        else 
            return false;
    }
    
    bool startsWith(string prefix) {
        Node *p = this->dummy;

        for(int i = 0; i < prefix.size(); ++i) {
            int index = prefix[i] - 'a';
            if(p->nextCh[index] == nullptr) {
                return false;
            }
            p = p->nextCh[index];
        }
        
        return true;
    }
};

int main(void) {
    return 0;
}