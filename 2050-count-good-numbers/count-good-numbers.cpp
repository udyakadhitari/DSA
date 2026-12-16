class Solution {
public:

    const long long MOD = 1e9 + 7;

    long long solvea(long long n)
    {
        if(n == 0) return 1;

        long long half = solvea(n/2);

        if(n % 2 == 0) return (half * half) %MOD;

        return (half* half * 5) % MOD;

    }
    long long solveb(long long n)
    {
        if(n == 0) return 1;

        long long half = solveb(n/2);

        if(n % 2 == 0) return (half * half) % MOD;

        return (half* half * 4) % MOD;

    }


    int countGoodNumbers(long long n) {
        

        return solvea((n+1)/2) * solveb(n/2) % MOD;



    }
};