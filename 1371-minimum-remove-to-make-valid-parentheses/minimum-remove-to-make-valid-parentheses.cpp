class Solution {
public:
    string minRemoveToMakeValid(string s) {
        string ans;
        int open_cnt = 0;

        //Remove unmatched ')'
        for (auto &ch : s) {
            if (ch == '(') {
                open_cnt++;
                ans += ch;
            }
            else if (ch == ')') {
                if (open_cnt > 0) {
                    open_cnt--;
                    ans += ch;
                }
            }
            else {
                ans += ch;
            }
        }

        //Remove unmatched '(' from right
        string res;
        for (int i = ans.size() - 1; i >= 0; i--) {
            if (ans[i] == '(' && open_cnt > 0) {
                open_cnt--;
                continue;
            }
            res += ans[i];
        }

        reverse(res.begin(), res.end());
        return res;
    }
};