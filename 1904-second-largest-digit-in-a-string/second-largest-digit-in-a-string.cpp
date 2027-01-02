class Solution {
public:
    int secondHighest(string s) {
        string digit;

        for(auto &ch:s){
            if(isdigit(ch)) digit+=ch;
        }

        int first = INT_MIN;
        int second = INT_MIN;

        for(auto x:digit){
            int num = x-'0';
            if(num > first){
                second = first;
                first = num;
            }else if(num > second && num < first){
                second = num;
            }
        }
        return second==INT_MIN ? -1:second;
    }
};
