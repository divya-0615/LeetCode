class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }

        long long int rev=0;
        int palin = x;

        while(x){
        rev=(x%10)+(rev*10);
        x=x/10;
        }
        
        if(palin == rev){
            return true;
        }
        else{
            return false;
        }
    }
};