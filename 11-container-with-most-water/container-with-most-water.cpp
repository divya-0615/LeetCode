class Solution {
public:
    int maxArea(vector<int>& height) {
        int MaxWater = 0;
        int Area = 0;

        int left = 0;
        int right = height.size() - 1;

        int width = 0;
        int ht = 0;

        while(left < right){
            width = right - left;
            ht = min(height[left], height[right]);

            Area = width * ht;

            MaxWater = max(MaxWater, Area);

            height[left] < height[right]? left++ : right--;
        }
        return MaxWater;
    }
};