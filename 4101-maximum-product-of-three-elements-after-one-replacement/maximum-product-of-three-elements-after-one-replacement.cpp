class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0;
        long long max2 = 0;

        for(int i : nums){
            if(abs(i) > abs(max1)){
                max2 = max1;
                max1 = i;
            }else if(abs(i) > abs(max2)){
                    max2 = i;
            }
        }

        return abs(max1 * max2 * 100000LL);
    }
};