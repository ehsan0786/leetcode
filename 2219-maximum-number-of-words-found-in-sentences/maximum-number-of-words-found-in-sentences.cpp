class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int n = sentences.size();

        vector<int> ans;
        int maxi = 0;

        for(int i=0;i<n;i++){
            stringstream ss(sentences[i]);
            string word;
            vector<string>words;
            while(ss >> word){
                words.push_back(word);
            }
            maxi = max(maxi,int(words.size()));
        }
        return maxi;

    }
};