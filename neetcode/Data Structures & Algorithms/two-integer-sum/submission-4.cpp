class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int j;
        unordered_map <int, int> blonde; //creates an empty map
        for(int i = 0; i < nums.size(); i++){ //loops over nums
            int compliment = target - nums[i]; //finds compliment
            if(blonde.count(compliment)){ //checks if compliment exists
                j = blonde[compliment];
                return vector<int> {j,i}; //returns pair
            }
            blonde[nums[i]] = i; //adds to blonde map
        }
        return vector<int> {0,0};
    }
};
