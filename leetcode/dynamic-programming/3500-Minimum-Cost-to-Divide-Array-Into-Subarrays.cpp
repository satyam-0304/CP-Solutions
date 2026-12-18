class Solution {
public:
    typedef long long ll;
    int n;

    ll memo[1001];

    ll solve(int l , int k, vector<ll> &prefixNums, vector<ll> &prefixcost){
        
        if(l == n){
            return 0;
        }
        if(memo[l] != -1){
            return memo[l];
        }
        ll best = LLONG_MAX;
        ll costBeforeStart = (l > 0 ) ? prefixcost[l-1]:0;
        ll remainingcostsum = prefixcost[n-1] - costBeforeStart; 

        for(int r = l ; r < n; r++){
            ll subarrcostsum = prefixcost[r] - costBeforeStart;

            ll currsubarrcost = (prefixNums[r]*subarrcostsum) + (k*remainingcostsum);
            best = min(best , currsubarrcost+ solve(r+1, k,prefixNums,prefixcost ));
        }
        return memo[l] = best;



    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        vector<ll> prefixNums(n);
        vector<ll> prefixcost(n);

        prefixNums[0] = nums[0];
        prefixcost[0] = cost[0]; 

        for(int i = 1; i < n; i++){
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixcost[i] = prefixcost[i-1] + cost[i];
        }
        
        memset(memo, -1, sizeof(memo));
        return solve(0, k, prefixNums, prefixcost);

    }
};