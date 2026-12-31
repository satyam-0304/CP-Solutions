class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> dummy;
        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];
            dummy.push_back(u);
            dummy.push_back(v);
        }

        int n = *max_element(begin(dummy), end(dummy));
        vector<vector<int>> adj(n+1);
        for(auto &edge : edges){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        int ans = 0;
        
        for(int i = 1; i <= n; i++){
            if(adj[i].size() == n-1){
                ans = i;
                break;
            }
        }
        return ans;
    }
};