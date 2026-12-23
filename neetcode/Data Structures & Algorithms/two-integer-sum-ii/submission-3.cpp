class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int j = 0;
        int i = numbers.size()-1;
        while(j < i){
            if(numbers[j] + numbers[i] > target){
                i--;
            } else if (numbers[j] + numbers[i] < target){
                j++;
            } else {
                    return vector<int> {j+1, i+1};
                }
        }
        return vector<int> {0,0};
    }
};