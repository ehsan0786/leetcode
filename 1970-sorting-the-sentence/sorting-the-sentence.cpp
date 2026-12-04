class Solution {
public:
    string sortSentence(string s) {
        int n = s.size();
        stringstream ss(s);
        string word;
        vector<string> words(9);

        while(ss >> word){
            int index = word.back()-'0';
            words[index-1] = word.substr(0, word.size() - 1);
        }
        //cout << words;
        
        string ans= "";
        for(int i=0;i<9;i++){
            if (words[i] != "") {
                if (ans != "") ans += " ";
                ans += words[i];
            }
        }
        return ans;
    }
};