class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> results;
        for(int k = 0; k < nums.size(); k++){
            int i = k+1;
            int j = nums.size()-1;
            int seenI = 0;
            int seenJ = 0;
            if( k > 0){
                if(nums[k] == nums[k-1]){
                   continue;
                }
            }
            while (i < j){
                if((nums[i] + nums[j]) + nums[k] > 0){
                    j--;
                } else if((nums[i] + nums[j]) + nums[k] < 0){
                    i++;
                }else if ((nums[i] + nums[j]) + nums[k] == 0){ 
                    results.push_back({nums[i], nums[j], nums[k]});
                    seenI = nums[i];
                    seenJ = nums[j];
                    while (i<j&& nums[i]== seenI){
                    i++;
                    } 
                    while (i<j&& nums[j]== seenJ)
                    j--;     
                    }
                }

            }
        return results; 
    }
};
