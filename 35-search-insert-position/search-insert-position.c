int searchInsert(int* nums, int numsSize, int target)
{
    int temp_pos = 0;

    for(int i = 0; i < numsSize; i++)
    {
        if(nums[i] == target)
        {
            return i;
        }
        else if(nums[i] < target)
        {
            temp_pos = i + 1;
        }
        else
        {
            return i;
        }
    }

    return temp_pos;
}
