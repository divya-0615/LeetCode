                        // Linear Method
int peakIndexInMountainArray(int* arr, int arrSize) {
    int ans = arr[0];
    for (int i=1; i<arrSize ; i++){
        if(arr[i-1] <arr[i] && arr[i+1] < arr[i]){
            ans = i;
        }
    }
    return ans;
}