class Solution {
public:
    char shift(char a,char b){
        return char(a+(b-'0'));
    }
    string replaceDigits(string s) {
        int n = s.size();
        string ans;
        for(int i=0;i<n;i++){
            if(i%2 == 0){
                ans += s[i];
            }else{
                char r = shift(s[i-1],s[i]);
                ans += r;
            }
        }
        return ans;
    }
};