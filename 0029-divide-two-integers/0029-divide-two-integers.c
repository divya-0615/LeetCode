int divide(long long int dividend, long long int divisor)
{
    if(dividend == INT_MIN && divisor == -1)
    return INT_MAX;

    int sign = 1;
    long long int quot = 0;

    if(dividend < 0){
        sign = -sign;
        dividend = -dividend;
    }

    if(divisor < 0){
        sign = -sign;
        divisor = -divisor;
    }

    if(divisor == 1){
        if(sign == -1)
            return -dividend;

        return dividend;
    }

    while(dividend >= divisor){
        dividend = dividend - divisor;
        quot++;
    }

    if(sign == -1)
        return -quot;

    return quot;
}