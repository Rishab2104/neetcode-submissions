class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //bucket sort based on locations
        int n = nums.size() ;
        vector<vector<int>> vv(n + 1);
        unordered_map<int, int>mp;
        for(int& a : nums){
            mp[a]++;
        }

        
        for(const auto &e : mp){
            vv[e.second].push_back(e.first);
        }
        vector<int> an;
        
        for(int i = n; i > 0; --i){
            for(auto n : vv[i]){
                an.push_back(n);
                if(an.size() == k){
                    return an;
                }
            }
        }
        return an;
    }
};
