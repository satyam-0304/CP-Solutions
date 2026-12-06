class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> degree;

    // 1. Build graph and calculate outdegree - indegree
    for (auto &p : pairs) {
        int u = p[0];
        int v = p[1];

        adj[u].push_back(v);

        degree[u]++;
        degree[v]--;
    }

    // 2. Find starting vertex
    int start = pairs[0][0];

    for (auto &[node, deg] : degree) {
        if (deg == 1) {
            start = node;
            break;
        }
    }

    // 3. Hierholzer's algorithm
    stack<int> st;
    vector<int> path;

    st.push(start);

    while (!st.empty()) {
        int u = st.top();

        if (!adj[u].empty()) {
            int v = adj[u].back();
            adj[u].pop_back();

            st.push(v);
        }
        else {
            path.push_back(u);
            st.pop();
        }
    }

    // 4. Reverse the Euler path
    reverse(path.begin(), path.end());

    // 5. Convert vertices into pairs
    vector<vector<int>> ans;

    for (int i = 0; i + 1 < path.size(); i++) {
        ans.push_back({path[i], path[i + 1]});
    }

    return ans;
}
};