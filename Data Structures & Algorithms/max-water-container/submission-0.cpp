class Solution {
public:
    int maxArea(vector<int>& heights) {
        int m = 0;
        int l = 0; int r = heights.size()-1;
        while(l < r){
            int le = r-l;
            int br = min(heights[l], heights[r]);
            int ar = br*le;
            if(ar > m){
                m = ar;
            }
            if(heights[l] < heights[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return m;
    }
};
