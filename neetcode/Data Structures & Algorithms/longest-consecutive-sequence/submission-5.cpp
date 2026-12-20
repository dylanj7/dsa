class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()){
            return 0;
        }
        int best = 0;
        int curr = 1;
        unordered_set <int> numsSet(nums.begin(), nums.end());
        for(auto x: numsSet){
            if(numsSet.count(x-1)==0){
                curr = 1;
                while(numsSet.count(x+curr)){
                curr++;
                }
                best = max(best, curr);
            }
        }
    


    return best;
    }
};
