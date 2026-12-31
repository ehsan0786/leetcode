class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
       unordered_map<int,int> mp;

       for(auto &edge:edges){
        for(auto &x:edge){
            mp[x]++;
        }
       }

       int ans = INT_MIN;
        int maxi = INT_MIN;

        for(auto &y : mp) {
            if(y.second > maxi) {
                maxi = y.second;
                ans = y.first;
            }
        }

        return ans;
    }
};