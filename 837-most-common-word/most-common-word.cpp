class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {

        for (int i = 0; i < paragraph.size(); i++) {
            if (ispunct(paragraph[i])) {
                paragraph[i] = ' ';
            }
            else {
                paragraph[i] = tolower(paragraph[i]);;;
            }
        }

        unordered_set<string> st(banned.begin(), banned.end());
        unordered_map<string, int> mp;
        stringstream ss(paragraph);
        string word; 

        while (ss >> word) {
            if (st.find(word) == st.end()) {
                mp[word]++;
            }
        }
    
        string ans = "";
        int maxi = 0;

        for (auto &it : mp) {
            if (it.second > maxi) {
                maxi = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};