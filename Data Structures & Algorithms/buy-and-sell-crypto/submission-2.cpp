class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int prof = 0;
        int mi = INT_MAX;
        for(int i = 0; i < n; i++){
            if(prices[i] < mi){
                mi = prices[i];
                continue;
            }
            int pr = prices[i] - mi;
            prof = max(pr, prof);
        }
        if(prof < 0){
            return 0;
        }
        return prof;
    }
};
