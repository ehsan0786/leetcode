class Solution {
public:
    string removeOccurrences(string s, string part) {
        while(s.find(part) != string::npos){
            s.replace(s.find(part),part.size(),"");
        }
        return s;
    }
};