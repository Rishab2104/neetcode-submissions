class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        unordered_map<int, int> dp;

        dp[0] = 1;

        for(int num : nums){
            unordered_map<int, int> nextdp;
            for(auto& e: dp){
                int total = e.first;
                int c = e.second;
                nextdp[total+num] += c;
                nextdp[total-num] += c;
            }
            dp = nextdp;
        }
        return dp[target];
    }
};
