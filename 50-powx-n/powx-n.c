double myPow(double x, int n) {

    long long bin_form = n;

    long double base = x;
    long double ans = 1.0L;

    if(bin_form < 0) {
        base = 1.0L / base;
        bin_form = -bin_form;
    }

    while(bin_form > 0) {

        if(bin_form % 2 == 1) {
            ans *= base;
        }

        base *= base;
        bin_form /= 2;
    }

    return (double)ans;
}