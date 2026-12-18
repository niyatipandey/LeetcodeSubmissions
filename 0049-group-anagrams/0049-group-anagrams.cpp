class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        map<vector<int>,vector<string>>mpp;
        
        for(int i=0;i<strs.size();i++){
            vector<int>freq(26,0);

            for(int j=0;j<strs[i].size();j++){
                freq[strs[i][j]-'a']++;
            }
            if(mpp.find(freq) != mpp.end()){
                mpp[freq].push_back(strs[i]);
            }else{
                vector<string>arr;
                arr.push_back(strs[i]);
                mpp[freq] = arr;
                
            }
        }

        for(auto x : mpp){
            vector<int>key = x.first;
            vector<string>val = x.second;
            ans.push_back(val);
        }
        return ans;


    }
};