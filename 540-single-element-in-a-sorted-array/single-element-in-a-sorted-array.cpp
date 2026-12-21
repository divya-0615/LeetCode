class Solution {
public:
    int singleNonDuplicate(vector<int>& arr) {

        if(arr.size() == 1){
            return arr[0];
        }

        int st = 0;
        int end = arr.size()-1;
        int mid = 0;

        while(st <= end){

            mid = st + (end-st)/2;

            if(mid == 0 && arr[mid] != arr[1]){
                return arr[mid];
            }

            if(mid == arr.size()-1 && arr[mid] != arr[mid-1]){
                return arr[mid];
            }

            if(arr[mid] != arr[mid-1] && arr[mid] != arr[mid+1]){
                return arr[mid];
            }

            if(mid % 2 == 0){

                if(arr[mid] == arr[mid+1])
                    st = mid+2;
                else
                    end = mid-1;
            }
            else{

                if(arr[mid-1] == arr[mid])
                    st = mid+1;
                else
                    end = mid-1;
            }
        }

        return -1;
    }
};
