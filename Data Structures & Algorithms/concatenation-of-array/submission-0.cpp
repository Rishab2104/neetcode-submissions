class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> n1;
        for(int i = 0; i < n*2; i++){
            if(i < n){
                n1.push_back(nums[i]);
            }
            else{
                n1.push_back(nums[i-n]);
            }
        }
        return n1;
    }
};