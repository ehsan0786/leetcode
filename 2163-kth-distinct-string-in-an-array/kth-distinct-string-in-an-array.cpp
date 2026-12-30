class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;

        for(auto &x:arr){
            mp[x]++;
        }

        vector<string> temp;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]] == 1){
                temp.push_back(arr[i]);
            }
        }
        string ans;
        if(temp.size() >= k){
            ans += temp[k-1];
        }else{
            return "";
        }
        return ans;
    }
};