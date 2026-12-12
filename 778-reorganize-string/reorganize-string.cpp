class Solution {
public:
    string reorganizeString(string s) {

        int hash[26] = {0};

        for (int i = 0; i < s.length(); i++) {
            hash[s[i] - 'a']++;
        }

        int maxi = 0, ind = 0;

        for (int i = 0; i < 26; i++) {
            if (hash[i] > maxi) {
                maxi = hash[i];
                ind = i;
            }
        }

        if (maxi > (s.length() + 1) / 2) return "";
        string res(s.length(),' ');

        // Fill all even places with majority character
        int idx = 0;

        while (hash[ind] > 0) {
            res[idx] = (char)(ind + 'a');
            idx += 2;
            hash[ind]--;
        }

        // Fill the remaining characters
        for (int i = 0; i < 26; i++) {
            while (hash[i] > 0) {
                if (idx >= res.length()) {
                    idx = 1;
                }
                res[idx] = (char)(i + 'a');
                idx += 2;
                hash[i]--;
            }
        }

        return res;
    }
};