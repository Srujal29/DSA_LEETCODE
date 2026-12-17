class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i : nums){
            sum += i;
        }
        int minidx = -1;
        long long mindiff = LLONG_MAX;
        long long leftsum = 0;
        long long rightsum = 0;

        for(int i = 0 ; i < nums.size();i++){
            leftsum += nums[i];
            rightsum = sum - leftsum;

            long long leftavg = leftsum / (i + 1);
            long long rightavg = (i==n-1) ? 0 : rightsum / (n-i-1);
            long long diff = abs(leftavg - rightavg);
            if(diff < mindiff){
                mindiff = diff;
                minidx = i;
            } 
        }

        return minidx;
    }
};