class Solution {
private:
    bool dfs(vector<vector<int>>& adj, vector<int>& color, int v, int col) {
        color[v] = col;

        for(auto it : adj[v]) {
            if(color[it] == -1) {
                if(dfs(adj, color, it, !col) == false) {
                    return false;
                }
            }
            else if(color[it] == col) {
                return false;
            }
        }
        return true;
    }

public:
    bool isBipartite(vector<vector<int>>& edges) {
        int V = edges.size();

        vector<int> color(V, -1);

        for(int i = 0; i < V; i++) {
            if(color[i] == -1) {
                if(dfs(edges, color, i, 0) == false) {
                    return false;
                }
            }
        }
        return true;
    }
};
