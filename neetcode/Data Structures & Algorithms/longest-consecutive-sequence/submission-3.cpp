class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()){
            return 0;
        }
        int best = 1;
        int curr = 1;
        sort(nums.begin(), nums.end());
        
        for(size_t i = 0; i+1 < nums.size(); i++){
            if(nums[i+1] == nums[i]){
                continue;
            }
            if(nums[i+1] == nums[i] + 1){
                curr++;
                best = max(best, curr);
            } else {
                curr = 1;
            }
        }
    return best;
    }
};
