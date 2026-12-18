int search(int* nums, int numsSize, int target)
{
    int start = 0;
    int end = numsSize - 1;
    int mid = 0;

    while(start <= end)
    {
        mid = start + (end - start) / 2;

        if(nums[mid] == target){
            return mid;
        }

        // Left half is sorted
        else if(nums[start] <= nums[mid]){
            if(nums[start] <= target && target < nums[mid]){
                end = mid - 1;
            }
            else{
                start = mid + 1;
            }
        }

        // Right half is sorted
        else{
            if(nums[mid] < target && target <= nums[end]){
                start = mid + 1;
            }
            else{
                end = mid - 1;
            }
        }
    }

    return -1;
}