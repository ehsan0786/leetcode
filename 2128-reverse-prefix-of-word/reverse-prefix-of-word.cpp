class Solution {
public:
    string reversePrefix(string word, char ch) {
        int ind = -1;
        if(word.find(ch) != string::npos){
            ind = word.find(ch);
        }
        if(ind == -1) return word;

        string ans;
        for(int i=0;i<=ind;i++){
            ans+= word[i];
        }
        reverse(ans.begin(),ans.end());

        for(int i=ind+1;i<word.size();i++){
            ans+=word[i];
        }
        return ans;
    }
};