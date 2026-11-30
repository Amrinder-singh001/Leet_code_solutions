class Solution {
public:
    double myPow(double x, int n) {
        long long binform = n;
        long double ans = 1;
        long double base = x;

        if (binform == 0) return 1.0;

        if (binform < 0) {
            base = 1.0L / base;
            binform = -binform;
        }

        while (binform > 0) {
            if (binform % 2 == 1) {
                ans *= base;
            }

            base *= base;
            binform /= 2;
        }

        return (double)ans;
    }
};