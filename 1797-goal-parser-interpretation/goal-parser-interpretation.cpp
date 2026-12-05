class Solution {
public:
    string interpret(string s) { //s->command
        int n = s.size();
        string ans;
        for(int i=0;i<n;i++){
            if(s[i] == 'G') ans+=s[i];
            if(i<n && s[i] == '(' && s[i+1] == ')') ans+= 'o';
            if(i<n && s[i] == '(' && s[i+1] == 'a' && s[i+2] == 'l' && s[i+3] == ')') ans+="al";
        }
        return ans;
    }
};