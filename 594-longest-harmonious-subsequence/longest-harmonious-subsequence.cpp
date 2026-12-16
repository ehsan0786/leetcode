class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(auto &x:nums){
            mp[x]++;
        }

        int ans = 0;
        for(auto num:nums){
            int minNum = num;
            int maxNum = minNum + 1;
            if(mp.count(maxNum)){
                ans = max(ans,mp[minNum]+mp[maxNum]);
            }
        }
        return ans;
    }
};