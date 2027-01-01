

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int* shuffle(int* nums, int numsSize, int n, int* returnSize)
{
    *returnSize = numsSize;

    int *ptr = malloc(sizeof(int) * numsSize);
    int j = 0;

    for(int i = 0; i < numsSize; i += 2)
    {
        ptr[i] = nums[j];
        ptr[i + 1] = nums[j + n];
        j++;
    }

    return ptr;
}


// int* shuffle(int* nums, int numsSize, int n, int* returnSize)
// {
//     *returnSize = numsSize;

//     int *ptr = malloc(sizeof(int) * numsSize);

//     for(int i = 0; i < n; i++)
//     {
//         ptr[2 * i] = nums[i];
//         ptr[2 * i + 1] = nums[i + n];
//     }

//     return ptr;
// }