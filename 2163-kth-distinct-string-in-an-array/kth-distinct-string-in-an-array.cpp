class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        if(arr.size() < k) return "";

        unordered_map<string,int>mp;

        for(int i = 0; i < arr.size();i++){
            mp[arr[i]]++; 
        } 

        for(string i : arr){
            if(mp[i] == 1){
                k--;
                if(k== 0){
                    return i;
                }
            }
            
        }
        return "";

    }
};