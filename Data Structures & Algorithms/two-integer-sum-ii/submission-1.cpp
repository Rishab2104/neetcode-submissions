class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int high = numbers.size()-1;
        int low = 0;
        while(low< high){
            int m = numbers[low] + numbers[high];
            if(m == target){
                vector<int> res = {low+1, high+1};
                return res;
            }
            if(m < target){
                low++;
            }
            else{
                high--;
            }
        }
    }
};
