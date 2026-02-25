class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>path(n);
        for (auto &edge : edges) {  
            int u = edge[0];
            int v = edge[1];
            path[u].push_back(v);
            path[v].push_back(u);
        }
        queue<int>pq;
        vector<int>visi(n,false);
        visi[source]=true;
        pq.push(source);
        while(!pq.empty()){
            int node=pq.front();
            if(node==destination)return true;
            pq.pop();
            for(int neigh:path[node]){
                if(!visi[neigh]){
                    visi[neigh]=true;
                    pq.push(neigh);
                }
            }
        }
        return false;
    }
};