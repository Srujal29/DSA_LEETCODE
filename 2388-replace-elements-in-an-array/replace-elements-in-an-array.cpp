class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
       unordered_map<int,int> mp;

       for(int i = 0 ; i < nums.size();i++){
           mp[nums[i]] = i;
       } 

       for(int i= 0 ; i < operations.size();i++){
        int tofind = operations[i][0];
        int toreplace = operations[i][1];

        int idx = mp[tofind];

        nums[idx] = toreplace;
        mp[toreplace] = idx;
        mp.erase(tofind);
       }

       return nums;
    }
};