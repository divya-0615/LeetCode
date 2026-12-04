class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int MaxSum = INT_MIN;
        int CurSum = 0;
    
        for(int i=0; i<nums.size() ; i++){
            CurSum += nums[i];
            MaxSum = MaxSum > CurSum ? MaxSum : CurSum;

            if(CurSum < 0){
                CurSum = 0;
            }
        }

        return MaxSum;
    }
};