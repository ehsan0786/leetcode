class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>st1(nums1.begin(),nums1.end());
        unordered_set<int>st2(nums2.begin(),nums2.end());
        
        vector<int>set1,set2;

        for(auto x:st1){
            if(st2.find(x) == st2.end()) set1.push_back(x);
        }

        for(auto y:st2){
            if(st1.find(y) == st1.end()) set2.push_back(y);
        }

        vector<vector<int>> ans;
        ans.push_back(set1);
        ans.push_back(set2);

        return ans;

    }
};