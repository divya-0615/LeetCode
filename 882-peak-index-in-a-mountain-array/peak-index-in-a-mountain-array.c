//                         // Linear Method
// int peakIndexInMountainArray(int* arr, int arrSize) {
//     int ans = arr[0];
//     for (int i=1; i<arrSize ; i++){
//         if(arr[i-1] <arr[i] && arr[i+1] < arr[i]){
//             ans = i;
//         }
//     }
//     return ans;
// }


int peakIndexInMountainArray(int* arr, int arrSize) {
    int start = 1;
    int end = arrSize - 2;
    int mid = 0;

    while(start <= end){
        mid = start + (end - start)/2;
        if(arr[mid] > arr[mid+1] && arr[mid] > arr[mid-1]){
            return mid;
        }

        if(arr[mid -1] < arr[mid]){
            start = mid+1;
        }
        else  if(arr[mid -1] > arr[mid]){
            end = mid -1;
        }
    }

    return -1;
}