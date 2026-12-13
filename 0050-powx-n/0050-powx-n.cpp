class Solution {
public:
    double myPow(double x, int n) {

        long long N = n;
        long double X = x;

        long double ans=1;

        if(N < 0){
            X = 1/X;
            N = -N;
        }

        while(N > 0){
            if(N%2 == 1){
                ans = ans*X;
            }
            X *= X;

            N/=2;
        }
        return (double)ans;
    }
};