// int maxArea(int* height, int heightSize) {
//     int MaxWater = 0;
//     int Area = 0;

//     for(int i=0 ; i<heightSize ; i++){
//         for(int j=i+1; j<heightSize ; j++){
//             int width = j-i;
//             int hgt = height[j] < height[i]? height[j] : height[i];

//             Area = width * hgt;

//             MaxWater = MaxWater > Area ? MaxWater: Area;
//         }
//     }

//     return MaxWater;
// }


int maxArea(int* height, int heightSize) {
    int MaxWater = 0;
    
    int left = 0 , right = heightSize-1;

    while(left < right){
        int width = right - left;
        int ht = height[left] < height[right] ? height[left] : height[right];
        int area = width * ht;

        MaxWater = area > MaxWater ? area : MaxWater;

        height[left] < height[right] ? left++ : right--;
    }

    return MaxWater;
}
    