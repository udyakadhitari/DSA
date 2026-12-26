class Solution {
public:
    int divide(int dividend, int divisor) {
        long long n = llabs((long long)dividend);
        long long d = llabs((long long)divisor);

        int sign = 1;
        long long ans = 0;

        if(dividend == divisor) return 1;

        if(dividend >0 && divisor < 0) sign = 0;
        if(dividend < 0 && divisor > 0) sign = 0;


        while(n >= d)
        {
            int cnt = 0;
            while(n >= (d<<(cnt+1)))
            {
                cnt++;
            }

            ans += (1<<(cnt));
            n -= (d<<(cnt));

        }

        if(ans ==  (1 << 31) && sign) return INT_MAX;
        if(ans ==  (1 << 31) && !sign) return INT_MIN;

        return sign ? ans : -ans;


    }
};