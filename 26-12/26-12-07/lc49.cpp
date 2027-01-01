#include <bits/stdc++.h>
using namespace std;
/**
 * 解题思路：
 *  将从小到大排序字符串作为标准，使用哈希记录已经存在的标准字符串所在的下标位置，将其添加进去即可。
 */

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> record;
        vector<vector<string>> res;
        for(auto& s : strs) {
            string temp = s;
            sort(s.begin(), s.end());
            if(record.find(s) != record.end()) {
                res[record[s]].emplace_back(temp);
            } else {
                record[s] = res.size();
                res.emplace_back(vector<string>(1, temp));
            }
        }
        return res;
    }
};

int main(void) {
    return 0;
}