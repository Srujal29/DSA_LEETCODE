class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> prefix(n,0);
        vector<int> suffix(n,0);
        suffix[n-1] = 1;
        prefix[0] = 1;

        int maxpre = 0, maxsuff = 0;
        for(int i = 1;i < n;i++){
            if(nums[i] >= nums[i-1]) {
                prefix[i] = prefix[i-1] + 1;
            }
            else{
                prefix[i] = 1;
            }
            maxpre = max(maxpre, prefix[i]);
        }

        for(int i = n -2 ;i >= 0;i--){
            if(nums[i+1] >= nums[i]){
                suffix[i]  = suffix[i+1] + 1;
            }else{
                suffix[i] = 1;
            }
            maxsuff = max(maxsuff,suffix[i]);
        }

        int ans = max(maxpre, maxsuff);
        for(int i= 0 ;i < n;i++){

            int left = (i > 0 ) ? prefix[i-1] : 0;
            int right = (i + 1 < n) ? suffix[i+1] : 0;

            int combine =  0;
            if(i > 0 && i + 1 < n && nums[i-1] <= nums[i+1]){
                combine = left + 1 + right;
            }
            int notcombine = max(left,right) + 1;

            ans = max(ans, max(combine,notcombine));
        }
        return ans;
    }
};