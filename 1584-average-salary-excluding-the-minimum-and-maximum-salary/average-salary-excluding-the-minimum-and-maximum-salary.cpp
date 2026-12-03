class Solution {
public:
    double average(vector<int>& salary) {
        
        // sort(salary.begin(),salary.end());

        // int n = salary.size();
        // double ans = 0.0;

        // for(int i=0;i<n;i++){
        //     if(i == 0 || i == n-1) continue;
        //     ans += salary[i];
        // }
        // return ans/(n-2);

        int n = salary.size();
        int mini = *min_element(salary.begin(),salary.end());
        int maxi = *max_element(salary.begin(),salary.end());
        long long sum = accumulate(salary.begin(),salary.end(),0LL);
        long long ans = sum - mini-maxi;
        return double(ans)/(n-2);
    }
};