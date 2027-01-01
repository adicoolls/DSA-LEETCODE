class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        // create an adjacency list 
        vector<vector<int>> adj(n);

        for(auto it : edges){
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

        }

        // initialise the bfs

        vector<int> vis(n ,0);
        queue<int>q;
        q.push(source);
        vis[source] = 1;

        while(! q.empty()){
            int curr = q.front();
            q.pop();

            for(auto it : adj[curr]){
                if(vis[it] == 0){
                    vis[it] = 1;
                    q.push(it);
                }
            }

        }
        return vis[destination] == 1;
    }
};