class Solution {
public:
    int finder(vector<int>& nums, int target, int start, int end) {
        auto middle = (start+end)/2;
                if (start > end){
                    return -1;
                }
                if (nums[middle] == target){
                    return middle;
                }
                if (nums[middle] > target){
                    return finder(nums, target, start, middle - 1);
                } else {
                    return finder(nums, target, middle+1, end);
                }
            }

    int search(vector<int>& nums, int target) {
        int start = 0;
        int end = nums.size()-1;
        auto middle = nums.size()/2;

        return finder(nums, target, start, end);
    }

};
