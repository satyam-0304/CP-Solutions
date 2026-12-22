class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        map<char, int > mpp;
        for(char c:s){
            mpp[c]++;
        }
        vector<pair<char, int>> vec(mpp.begin(), mpp.end());
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        if (a.second != b.second) {
            return a.second < b.second; // Ascending order by value
        }
        return a.first < b.first; // Tie-breaker: ascending by key

        });
        long long cnt = 0;
        if(k > vec.size()){
            return 0;
        }
        for(int i = 0; i < vec.size()-k; i++){
            cnt += vec[i].second;
        } 
        return cnt;
    }
};