class Solution {
public:
    int duplicate = 0;
    unordered_set<int> numsTwo;
    bool hasDuplicate(vector<int>& nums){
        for(int i = 0; i < nums.size(); i++){
            if(numsTwo.count(nums[i])==1){
                duplicate++;
                break;
            }
            numsTwo.insert(nums[i]);
        }
        if(duplicate == 0){
            return false;
        }
        else {
            return true;
        }
    }
};