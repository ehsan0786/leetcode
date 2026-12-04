class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<int>st(allowed.begin(),allowed.end());
        int cnt = 0;

        for(auto word:words){
            bool consistent = true;
            for(auto ch:word){
                if(!st.count(ch)){
                    consistent = false;
                    break;
                }
            }
            if(consistent) cnt++;
        }
        return cnt;
    }
};