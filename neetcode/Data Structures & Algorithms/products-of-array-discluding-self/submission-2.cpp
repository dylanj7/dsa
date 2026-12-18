class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector <int> result(nums.size(),1); //creates and fills vector with 1s (to multiply)
        int left = 1; 
        int right = 1;

        for (int i = 0; i <nums.size() ;i++){ //loops over num 
            result[i] *= left; //writes products before i
            left *= nums[i]; //multiplies nums[i] into left, left is always 1 behind nums[i]
            result[nums.size()-1-i] *= right; //same thing but in reverse, right is always 1 behind of i from the right going backwards
            right *= nums[nums.size()-1-i]; 
        }
    return result;
    }
};

//running accumulator pattern
//turn everything except i into everything left of i and everything right of i
