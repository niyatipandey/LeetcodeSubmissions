class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;

        int maxAreaContainer = INT_MIN;

        while(left < right){
            if(height[left] < height[right]){
                int area = height[left] * (right-left);
                maxAreaContainer = max(maxAreaContainer ,area );
                left++;
            }else{
                int area = height[right] * (right-left);
                maxAreaContainer = max(maxAreaContainer ,area );
                right--;
            }
        }
        return maxAreaContainer;

    }
};