class Solution {
public:
    int trap(vector<int>& height) {
        int n = static_cast<int>(height.size());
        if (n < 3){
            return 0;
        } 
        int i = 0;
        int j = height.size()-1;
        int water = 0;
        int leftMax = height[i];
        int rightMax = height[j];

        while(i<j){
            if( leftMax < rightMax){
                i++;
                leftMax = max(leftMax, height[i]);
                water = water + (leftMax - height[i]);

            } else {
                j--;
                rightMax = max(rightMax, height[j]);
                water = water + (rightMax - height[j]);
            }
        }
        return water;
    }
};
