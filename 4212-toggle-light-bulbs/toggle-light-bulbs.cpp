class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int,int> mp;

        for(int i = 0; i < bulbs.size();i++){
            if(mp.find(bulbs[i]) == mp.end()){
                mp[bulbs[i]] =1 ;
            }else{
                mp.erase(bulbs[i]);
            }
        }

        for(auto &i : mp){
            if(i.second == 1){
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};