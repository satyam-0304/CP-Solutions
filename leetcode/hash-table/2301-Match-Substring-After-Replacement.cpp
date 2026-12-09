class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mpp;
        for (int i = 0; i < mappings.size(); i++) {
            mpp[mappings[i][0]].insert(mappings[i][1]);
        }
        
        int n = s.size();
        int m = sub.size();
        
        for (int i = 0; i <= n - m; i++) {
            bool found = true;
            for (int j = 0; j < m; j++) {
                char c1 = s[i + j];
                char c2 = sub[j];
                if (c1 != c2 && !mpp[c2].count(c1)) {
                    found = false;
                    break;
                }
            }
            if (found) return true;
        }
        return false;
    }
};