class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> res;
        for(int i: nums){
            res[i]++;
        }
        vector<int> r;
        while(k > 0){
            auto m = max_element(res.begin(), res.end(), [](const pair<int, int>& p1, const pair<int, int>& p2){return p1.second < p2.second;});
            int ma = m->first;
            r.push_back(ma);
            res.erase(ma);
            --k;
        }
        return r;
    }
};
