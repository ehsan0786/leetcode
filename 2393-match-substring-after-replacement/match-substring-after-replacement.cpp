class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size(),n=sub.size();
        unordered_map<char,unordered_set<char>>mp;

        for(auto &mapping:mappings){
            char c1 = mapping[0];
            char c2 = mapping[1];
            mp[c1].insert(c2);
        }

        for(int i=0;i<=m-n;i++){
            bool flag = true;
            for(int j=0;j<n;j++){
                char c1 = s[i+j];
                char c2 = sub[j];
                if(c1!=c2 && !mp[c2].count(c1)){
                    flag = false;
                    break;
                }
            }
            if(flag) return true;
        }
        return false;
    }
};