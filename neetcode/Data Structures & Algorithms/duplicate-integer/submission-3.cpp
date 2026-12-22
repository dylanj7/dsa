class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> bruh;
        int duplicate = 0;
        for(int a: nums){
            if(bruh.count(a) == 1){
                duplicate++;
            } 
            bruh.insert(a);
            }
        if(duplicate >= 1){
            return true;
        }else {
            return false;
        }
    }
};