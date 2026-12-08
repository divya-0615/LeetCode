
/**
 * Note: The returned array must be malloced,
 * assume caller calls free().
 */

int* majorityElement(int* nums, int numsSize, int* returnSize) {

    int *ans = malloc(sizeof(int) * 2);

    int freq1 = 0;
    int ans1 = 0;

    int freq2 = 0;
    int ans2 = 0;

    for(int i = 0; i < numsSize; i++) {

        if(nums[i] == ans1) {
            freq1++;
        }
        else if(nums[i] == ans2) {
            freq2++;
        }
        else if(freq1 == 0) {
            ans1 = nums[i];
            freq1 = 1;
        }
        else if(freq2 == 0) {
            ans2 = nums[i];
            freq2 = 1;
        }
        else {
            freq1--;
            freq2--;
        }
    }

    freq1 = 0;
    freq2 = 0;

    for(int i = 0; i < numsSize; i++) {

        if(nums[i] == ans1)
            freq1++;
        else if(nums[i] == ans2)
            freq2++;
    }

    *returnSize = 0;

    if(freq1 > numsSize / 3) {
        ans[*returnSize] = ans1;
        (*returnSize)++;
    }

    if(freq2 > numsSize / 3) {
        ans[*returnSize] = ans2;
        (*returnSize)++;
    }

    return ans;
}
