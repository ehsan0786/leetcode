class Solution {
public:
    double average(vector<int>& salary) {
        // int mini = *min_element(salary.begin(),salary.end());
        // int mixi = *min_element(salary.begin(),salary.end());
        sort(salary.begin(),salary.end());

        int n = salary.size();
        double ans = 0.0;

        for(int i=0;i<n;i++){
            if(i == 0 || i == n-1) continue;
            ans += salary[i];
        }
        return ans/(n-2);
    }
};