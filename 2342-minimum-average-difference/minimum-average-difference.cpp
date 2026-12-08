class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long ans = -1;

        long long total_sum = 0;
        for(auto num : nums){
            total_sum += num;
        }

        long long left_sum = 0;
        long long right_sum = 0;
        long long mini = LLONG_MAX;

        for(int i=0;i<n;i++){
            left_sum+=nums[i];
            right_sum = total_sum-left_sum;

            long long left_avg = left_sum/(i+1);
            long long right_avg = (i==n-1) ? 0:right_sum/(n-i-1); // n = n1+n2 (n1 = i+1)

            long long diff  = abs(left_avg-right_avg);

            if(diff<mini){
                mini = diff;
                ans = i;
            }
        }
        return ans;
    }
};