class Solution {
public:
    typedef long long ll;
    ll ab,bc,ac,abc;

    ll countUglyNumbers(ll N,ll a,ll b,ll c){
        ll count = N/a+N/b+N/c;
        count -= N/ab;
        count -= N/bc;
        count -= N/ac;
        count += N/abc;
        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
       ab = lcm(1LL*a,1LL*b);
       bc = lcm(1LL*b,1LL*c);
       ac = lcm(1LL*a,1LL*c);
       abc = lcm(1LL*ab,1LL*c);

        ll l = 1;
        ll r = 2e9;
        ll ans = 2e9;

        while(l<=r){
            ll mid = l+(r-l)/2;
            if(countUglyNumbers(mid,a,b,c)>=n){
                ans = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return ans;

    }
};