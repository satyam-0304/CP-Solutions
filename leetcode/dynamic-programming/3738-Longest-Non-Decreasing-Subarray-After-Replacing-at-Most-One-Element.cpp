class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevLen = 0;
        int i = 0;
        int result = 1;
        while(i < n){
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1]){
                j++;
            }
            int len = j-i+1;
            result = max(result, min(len+1, n));

            //
            bool changeLeft = (i-2 >= 0) && (nums[i-2] <= nums[i]);
            bool changeRight = (i-1 >= 0 && i+1 < n) && (nums[i-1] <= nums[i+1]);

            if(changeLeft || changeRight){
                result = max(result , prevLen+len);
            }

            prevLen = len;
            i = j+1;
        } 
        return result ;
    }
};