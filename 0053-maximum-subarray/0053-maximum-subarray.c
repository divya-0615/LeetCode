// int maxSubArray(int* nums, int numsSize) {
//     int MaxSum =0;
//     int CurSum = 0;
//     for(int start = 0 ; start<numsSize ;  start++){
//         CurSum =0;
//         for(int end=start ; end<numsSize ; end++){
//             CurSum += nums[end];
//             MaxSum = MaxSum>CurSum ? MaxSum : CurSum;
//         }
//     }

//     return MaxSum;
// }

int maxSubArray(int* nums, int numsSize) {
    int MaxSum = INT_MIN;
    int CurSum = 0;
    
    for(int i=0; i<numsSize ; i++){
        CurSum += nums[i];
        MaxSum = MaxSum > CurSum ? MaxSum : CurSum;

        if(CurSum < 0){
            CurSum = 0;
        }
    }

    return MaxSum;
}