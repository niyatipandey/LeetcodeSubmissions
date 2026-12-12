class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n-1;
        int maxArea = INT_MIN;

        while(left < right){
            if(height[left] < height[right]){
                int area = (right-left) * height[left];
                maxArea = max(maxArea, area);
                left++;
            }else{
                int area = (right-left)*height[right];
                maxArea = max(maxArea,area);
                right--;
            }
        }
        return maxArea;
    }
};