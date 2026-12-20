class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;

        for(auto &x : word){
            mp[x]++;
        }

        int cnt = 0;

       for(int i = 0; i < limits.size(); i++){
            if(mp.count(chars[i])){
                cnt += min(limits[i], mp[chars[i]]);
            }
        }

        return cnt;
    }
};