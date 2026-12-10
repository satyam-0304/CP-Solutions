class Solution {
public:
    vector<int> arrayChange(vector<int>& numss, vector<vector<int>>& operations) {
        int n = numss.size();
        int m = operations.size();

        
        unordered_map<int , int > mpp_n;
        
        for(int i = 0; i < n; i++){
            mpp_n[numss[i]] = i;
        }
        vector<int> nums = numss;
        for(auto &op : operations){
            int key = op[0];
            int val = op[1];
            if(mpp_n.find(key) != mpp_n.end()){
                int idx = mpp_n[key];
                nums[idx] = val;
                mpp_n.erase(key);
                mpp_n[val] = idx;
            }
        }
        return nums;
    }
};