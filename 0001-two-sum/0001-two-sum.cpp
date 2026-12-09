class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>arr;
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            int val = target - nums[i];
            if(mpp.find(val) != mpp.end()){
                arr.push_back(i);
                arr.push_back(mpp[val]);
            }
            mpp[nums[i]] = i;
        }
        return arr;
    }
};