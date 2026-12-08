class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> pref(n+1);
        vector<ll> suff(n+1);

        for(int i = 1; i < n+1; i++){
            pref[i] = pref[i-1] + nums[i-1];
            suff[i] = suff[i-1] + nums[n-i];
        }

        vector<int> avg(n);
        for(int i = 1; i < n+1; i++){
            ll prefavg = pref[i]/i;
            ll suffavg = (i != n ? suff[n-i]/(n-i) : 0);
            avg[i-1] = abs(prefavg-suffavg);
        }
        auto it = min_element(begin(avg), end(avg));
        return (it-begin(avg));
    }
};