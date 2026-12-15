class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int j;
        unordered_map <int,int> finding; 
        for(int i = 0; i <nums.size(); i++){ 
            int compliment = target-nums[i]; 
            if (finding.count(compliment)){ 
                j = finding[compliment]; 
                return vector<int> {j,i};
            }
            finding[nums[i]] = i; 
        }
    return vector<int> {0,0};
    }
};
