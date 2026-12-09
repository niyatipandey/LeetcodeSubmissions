class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>ans;
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>>pq;
        for(auto x : mpp){
            int key = x.first;
            int val = x.second;
            pq.push({val,key});
        }
        while(!pq.empty() && k > 0){
            auto x = pq.top();
            int val = x.second;
            ans.push_back(val);
            k--;
            pq.pop();
        }
        return ans;
        
    }
};