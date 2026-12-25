class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(begin(nums), end(nums));
        int f_max = abs(nums[0]);
        int s_max = abs(nums[0]);

        vector<int> t = nums;
        for(int i = 0; i < n; i++){
            t[i] = abs(t[i]);
        }

        sort(begin(t),end(t));
        return 1e5*t[n-1]*t[n-2];
        

    }
};