class Solution {
public:
    string truncateSentence(string s, int k) {
        stringstream ss(s);
        string word;
        vector<string>words;
        
        while(ss >> word){
            words.push_back(word);
        }

        int n = words.size();
        string ans;
        for(int i=0;i<n;i++){
            if(i<k){
                if(i>0) ans+=" ";
                ans+=words[i];
            }
        }

        return ans;
    }
};