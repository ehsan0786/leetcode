class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        int last_person = -1;
        int ans = 0;
        
        for(int i=0;i<seats.size();i++){
            if(seats[i]==1){
                if(last_person==-1){
                    ans = i;
                }else{
                    ans = max(ans,(i-last_person)/2);
                }
                last_person = i;
            }
        }
        ans = max(ans,(int)seats.size()-1-last_person);
        return ans;
    }
};