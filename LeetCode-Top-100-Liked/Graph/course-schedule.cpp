class Solution {
public:
    bool canFinish(int numcourses, vector<vector<int>>& prereq) {
        vector<vector<int>> adj(numcourses);
        vector<int> indegree(numcourses, 0);
        for(int i=0; i<prereq.size(); i++){
            int u = prereq[i][0], v = prereq[i][1];
            adj[v].push_back(u);
            indegree[u]++;
        }
        queue<int> q;

        for (int i = 0; i < numcourses; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }
        int count = 0;
        while(!q.empty()){
            int frontt = q.front();
            q.pop();
            count++;
            for(int i=0; i<adj[frontt].size();i++){
                indegree[adj[frontt][i]]--;
                if(indegree[adj[frontt][i]] == 0){
                    q.push(adj[frontt][i]);
                }
            }
        }
        return numcourses == count;
    }
};
