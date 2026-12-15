class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>res;
        sort(nums.begin(),nums.end());
        
        for(int i=0;i<n;i++){
            if(i > 0){
                if(nums[i] == nums[i-1]){
                    continue;
                }
            }
            
            int j = i+1;
            int k = n-1;
            

            while(j < k){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum== 0){
                    vector<int>ans;
                    ans.push_back(nums[i]);
                    ans.push_back(nums[j]);
                    ans.push_back(nums[k]);
                    res.push_back(ans);
                    j++;
                    k--;

                    while(j < k && nums[j] == nums[j-1]){
                        j++;
                    }
                    while( j < k && nums[k] == nums[k+1]){
                        k--;
                    }
                }else if(sum > 0){
                    k--;
                }else{
                    j++;
                }
            }
        }
        return res;
    }
};