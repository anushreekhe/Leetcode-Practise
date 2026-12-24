class Solution {
public:
    const long long MOD = 1000000007;
    long long power(long long x, long long n){
        if(n==0) return 1;
        long long half = power((x * x) % MOD, n / 2);
        if (n % 2 == 0) return half;
        return (x * half) % MOD;
    }

    int countGoodNumbers(long long n) {
        // 5^((n+1)/2) × 4^(n/2)
        long long a=power(5,(n+1)/2);
        //power(x,n)
        long long b=power(4,(n/2));
        return (a*b)%MOD;
    }
};