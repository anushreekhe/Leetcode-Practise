class Solution {
public:

    double power(double x, long long N){
        if(N==0) return 1.0;
        if(N%2==0) return power(x*x,N/2.0);
        else return x*power(x*x,N/2);
    }

    double myPow(double x, int n) {
        long long N=n;
        if(N<0) N=-N;
        double result=power(x, N);
        if(n<0) return 1.0/result;
        else return result;
    }
};