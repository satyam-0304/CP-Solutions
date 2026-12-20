class Solution {
public:
    typedef long long ll;
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll rangeSum = 0;
        for(int i = 0; i < n; i++){
            int maxx = nums[i], minn = nums[i];
            for(int j = i; j < n; j++){
                maxx = max(maxx, nums[j]);
                minn = min(minn, nums[j]);
                rangeSum += (maxx- minn);
            }
        }
        return rangeSum;

    }
};