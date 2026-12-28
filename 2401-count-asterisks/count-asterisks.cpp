class Solution {
public:
    int countAsterisks(string s) {
        int cnt = 0;
        int vertical_bars = 0;
        for(auto &ch:s){
            if(ch == '|') vertical_bars++;
            else if(ch == '*'){
                if(vertical_bars%2==0) cnt++;
            }
        }
        return cnt;
    }
};