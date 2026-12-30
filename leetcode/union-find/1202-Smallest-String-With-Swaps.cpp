class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x){
        if(parent[x] == x){
            return x;
        }
        return parent[x] = find(parent[x]);
    }

    void Union(int u, int v){
        int p_u = find(u);
        int p_v = find(v);

        if(p_u == p_v){
            return ;
        }
        if(rank[p_u] > rank[p_v]){
            parent[p_v] = p_u;
        }
        else if(rank[p_u] < rank[p_v]){
            parent[p_u] = p_v;
        }
        else {
            parent[p_u] = p_v;
            rank[p_v]++;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        parent.resize(n, 0);
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
        rank.resize(n,0);

        for(auto &p : pairs){
            Union(p[0], p[1]);
        }

        unordered_map<int , vector<int>> mp;
        for(int i= 0 ;i < n; i++){
            int root = find(i);
            mp[root].push_back(i);
        }

        for(auto &[root, indices] : mp){
            string chars;
            for(auto &idx : indices){
                chars += s[idx];
            }
            sort(begin(chars), end(chars));

            for(int k = 0; k < indices.size(); k++){
                int idx = indices[k];
                s[idx] = chars[k];
            }
        }
        return s;
    }
};