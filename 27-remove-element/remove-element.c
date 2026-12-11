// int removeElement(int* nums, int numsSize, int val) {
//     for(int i=0 ; i < numsSize ; i++){
//         if(nums[i] == val){
//             for(int k=i ; k<numsSize -1 ; k++){
//                 nums[k] = nums[k+1];
//             }
//             numsSize--;
//             i--;
//         }
//     }
//     return numsSize;
// }
int removeElement(int* nums, int numsSize, int val) {

    int j = 0;

    for(int i = 0; i < numsSize; i++) {

        if(nums[i] != val) {
            nums[j] = nums[i];
            j++;
        }
    }

    return j;
}