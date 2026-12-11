class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxPro = 0;
        int minVal = prices[0];
        for(int i=0;i<prices.size();i++){
            int diff = prices[i] - minVal;
            maxPro = max(maxPro,diff);
            minVal = min(minVal,prices[i]);
        }
        return maxPro;
    }
};