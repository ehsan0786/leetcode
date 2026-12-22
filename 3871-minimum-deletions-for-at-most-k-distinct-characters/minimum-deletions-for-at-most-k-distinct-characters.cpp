class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> vec(26,0);
        for(int i=0;i<s.size();i++){
            vec[s[i]-'a']++;
        }
        sort(vec.begin(),vec.end());

        int sum=0;

        for(int i=0;i<vec.size()-k;i++){
            sum += vec[i];
        }
        return sum;
    }
};