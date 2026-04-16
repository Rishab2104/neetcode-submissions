class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0; int r = height.size()-1;
        int rightmax =0; int leftmax = 0;
        int water = 0;
        while(l < r){
            if(height[l] < height[r]){
                if(height[l] < leftmax){
                    water += leftmax - height[l];
                }
                else{
                    leftmax = height[l];
                }
                l++;
            }
            else{
                if(height[r] < rightmax){
                    water += rightmax - height[r];
                }
                else{
                    rightmax = height[r];
                }
                r--;
            }
        }
        return water;
    }
};
