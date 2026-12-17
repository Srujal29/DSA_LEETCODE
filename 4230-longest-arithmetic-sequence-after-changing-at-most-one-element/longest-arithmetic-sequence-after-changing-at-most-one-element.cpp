class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> l(n, 1);
        vector<int> r(n, 1);

        l[1] = 2;
        int ans = 2;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                l[i] = l[i - 1] + 1;
            } else {
                l[i] = 2;
            }
            ans = max(ans, l[i]);
        }

        r[n - 2] = 2;

        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                r[i] = r[i + 1] + 1;
            } else {
                r[i] = 2;
            }

            ans = max(ans, r[i]);
        }

        for(int i = 0 ;i < n;i++){

            if(i > 0) ans = max(ans, l[i-1]  + 1);
            if(i + 1  < n) ans = max(ans, r[i+1]  + 1);

            if(i > 0 && i + 1 < n){
                long long diff = (long long) nums[i+1] - nums[i-1];
                if(diff % 2 == 0){
                    long long d =diff / 2;
                    int leftlen = (i >= 2 && nums[i-1] - nums[i-2] == d) ? l[i-1] : 1;
                    int rightlen = (i + 2 < n && nums[i+2] - nums[i+1] == d) ? r[i+1] : 1;

                    ans = max(ans, leftlen + 1 + rightlen);

                }
            }
        }

        return ans;
    }
};