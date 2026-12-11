class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int>arr;
        int n = numbers.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            int val = target-numbers[i];
            if(mpp.find(val) != mpp.end()){
                arr.push_back(mpp[val]+1);
                arr.push_back(i+1);
            }
            mpp[numbers[i]]=i;
        }
        return arr;
    }
};