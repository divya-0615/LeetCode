                //Linear method

// int singleNonDuplicate(int* nums, int numsSize) {
//     int ans = 0;

//     for(int i=0; i<numsSize ; i++){
//         ans = ans ^ nums[i];
//     }

//     return ans;
// }


int singleNonDuplicate(int* arr, int numsSize) {

    if(numsSize == 1){
        return arr[0];
    }

    int start = 0;
    int end = numsSize - 1;
    int mid = 0;

    

    while(start <= end){
        mid = start + (end - start)/2;

        if(mid == 0 && arr[mid]!= arr[1]){
        return arr[mid];
        }

        if(mid == numsSize -1 && arr[mid] != arr[numsSize -2]){
            return arr[mid];
        }

        if((arr[mid] != arr[mid-1]) && (arr[mid] != arr[mid+1])){
            return arr[mid];
        }

        if(mid %2 == 0){
            if(arr[mid-1] == arr[mid])
                end = mid-1;
            else
                start = mid+1;
        }
        else{
            if(arr[mid-1] == arr[mid])
                start = mid +1;
            else
                end = mid-1;
        }
    }

    return -1;
}