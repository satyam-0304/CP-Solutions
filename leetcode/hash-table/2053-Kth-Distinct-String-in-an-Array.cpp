class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string , int> cnt;
        vector<string > st;
        for(auto s : arr){
            cnt[s]++;
        }
        for(auto s : arr){
            if(cnt[s] == 1){
                st.push_back(s);
            }
        }

        return st.size() >= k? st[k-1]: "";
    }
};