class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        vector<int> last(26, -1);
        int n = s.size();
        ll result = 0;
        for(int i  = 0; i < n ;i++){
            int idx = s[i]-'a';
            int lastidx = last[idx];
            result += (1LL*(i - lastidx) * (n-i));
            last[idx] = i;
        }
        return result;
    }
};