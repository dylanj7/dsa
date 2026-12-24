class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0; //two pointers (begin and end)
        int j = heights.size()-1;

        int width = 0;
        int current = 0;
        int best = 0;
        int height = 0;

        while(i<j){
            width = j - i;
            height = min(heights[j], heights[i]);
            current = width * height;
            if(current>best){
                best = current;
            }
            if(heights[j] <= heights[i]){
                j--;
            } else if (heights[j] >= heights[i]){
                i++;
            }
        }
        return best;
    }
};
