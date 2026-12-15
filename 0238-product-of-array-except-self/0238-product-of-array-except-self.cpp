class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>Ans(n,1);

        //Prefix
        for(int i=1 ;i<n; i++){
            Ans[i] = Ans[i-1] * nums[i-1];
        }

        //suffix
        int suffix = 1;
        for(int i=n-2 ; i>=0 ; i--){
            suffix *= nums[i+1];
            Ans[i] *= suffix;
        }

        return Ans;
    }
};