class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(auto &x:bulbs){
            mp[x]++;
        }

        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            if(mp[bulbs[i]] == 1){
                ans.push_back(bulbs[i]);
            }else if(mp[bulbs[i]] > 1){
                if(mp[bulbs[i]]%2!=0){
                    ans.push_back(bulbs[i]);
                }
            }
        }
        sort(ans.begin(),ans.end());
        set<int> res(ans.begin(),ans.end());

        vector<int> finalans(res.begin(),res.end());
        return finalans;
    }
};