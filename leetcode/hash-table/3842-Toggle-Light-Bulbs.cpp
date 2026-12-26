class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> mpp;
        int n = bulbs.size();
        for(int i = 0; i < n; i++){
            if(mpp[bulbs[i]] != 0){
                mpp[bulbs[i]] = 0;
            }
            else {
                mpp[bulbs[i]] = 1;
            }
        }
        vector<int> mp;
        for(auto &[key, val] : mpp){
            if(val == 1) mp.push_back(key);
           
        }
        return mp;

    }
};