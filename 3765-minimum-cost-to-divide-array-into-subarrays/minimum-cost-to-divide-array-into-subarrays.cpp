class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<int> prefn(n+1,0), prefcost(n+1,0);

        for(int i = 0; i < n;i++){
            prefn[i+1] = prefn[i] + nums[i];
            prefcost[i+1] = prefcost[i] + cost[i];
        }

        vector<long long> dp(n+1, LLONG_MAX);
        dp[n] = 0;

        for(int l=n-1;l>=0;l--){
            long long kcost = 1LL * k * (prefcost[n] - prefcost[l]);

            for(int r =l;r < n;r++){
                long long sum = prefcost[r+1] - prefcost[l];
                long long normal = prefn[r+1] * sum;

                dp[l] = min(dp[l], normal + kcost + dp[r + 1]);
            }
        }

        return dp[0];
        
    }
};