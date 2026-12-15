/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
// int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
//     int *answer = malloc(numsSize*sizeof(int));
//     int prod =1;

    
//     for(int i=0; i<numsSize ; i++){
//         prod =1;
//         for(int j=0; j<numsSize ; j++){
//             if(i == j)
//                 continue;
//             prod *= nums[j];
//         }
//         answer[i] = prod;
//     }
//     *returnSize = numsSize;
//     return answer;
// }





#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    * returnSize = numsSize;
    int *ans = malloc(sizeof(int) * numsSize);
    int *prefix = malloc(sizeof(int) * numsSize);
    int *suffix = malloc(sizeof(int) * numsSize);

    //Prefix
    prefix[0] = 1;
    for(int i=1 ; i<numsSize ; i++){
        prefix [i] = prefix[i-1] * nums[i-1];
    }

    //Suffix
    suffix[numsSize - 1] = 1;
    for(int i= numsSize-2 ; i>=0 ; i--){
        suffix [i] = suffix[i+1] * nums[i+1];
    }

    for(int i=0; i<numsSize ; i++){
        ans[i] = prefix[i] * suffix[i];
    }

    return ans;
}