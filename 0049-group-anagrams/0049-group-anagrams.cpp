class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        map<vector<int>,vector<string>>mpp;
        for(int i=0;i<strs.size();i++){
            vector<int>freq(26,0);
            for(char s : strs[i]){
                freq[s - 'a']++;
            }
            mpp[freq].push_back(strs[i]);
        }

        for(auto x : mpp){
            vector<string>arr = x.second;
            ans.push_back(arr);
        }
        return ans;
    }
};