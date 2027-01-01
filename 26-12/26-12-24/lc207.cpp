#include <bits/stdc++.h>
using namespace std;

/**
 * 解题思路：
 *  图的拓扑路径求解：每次选择没有前置要求的节点，如果能选择完所有节点，即存在一条路径。
 *  邻接矩阵+每轮检查时间复杂度会超时。
 *  核心是边的性质，点不是核心，所以使用邻接表，只需要遍历所有边即可。
 *  然后使用一个入度数组，只需遍历该数组即可得到候选的无前置要求的节点，而不需要每次
 *  都重复遍历所有未加入的节点。
 *  入度数组+队列，
 *  
 */

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adList(numCourses, vector<int>());
        vector<int> indegree(numCourses, 0);

        for(int i = 0; i < prerequisites.size(); ++i) {
            int x = prerequisites[i][0], y = prerequisites[i][1];
            adList[y].emplace_back(x);
            indegree[x]++;
        }

        queue<int> q;
        for(int i = 0; i < numCourses; ++i) {
            if(indegree[i] == 0) {
                q.emplace(i);
            }
        }

        if(q.size() == 0)
            return false;
        
        int sum = q.size();
        
        while(!q.empty()) {
            int front = q.front();
            q.pop();

            int size = adList[front].size();
            for(int i = 0; i < size; ++i) {
                indegree[adList[front][i]]--;
                if(indegree[adList[front][i]] == 0) {
                    q.emplace(adList[front][i]);
                    sum++;
                }
            }
        }
        
        if(sum == numCourses) {
            return true;
        } else {
            return false;
        }

    }
};

int main(void) {
    return 0;
}