class Solution {
public:
    string reverseWords(string s) {
        //int n = s.size();
        stringstream ss(s);
        string word;
        vector<string>words;

        while(ss>>word){
            words.push_back(word);
        }

        int n = words.size();
        vector<string> temp;
        for(int i=n-1;i>=0;i--){
            temp.push_back(words[i]);
        }

        string ans;
        for(int i=0;i<temp.size();i++){
            if(i>0) ans += " ";
            ans += temp[i];
        }
        return ans;
    }
};