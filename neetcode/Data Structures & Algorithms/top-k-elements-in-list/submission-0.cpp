class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> numsMap;
        for(int i =0; i < nums.size(); i++){
            numsMap[nums[i]]++;
        }
        //put nums into hash map
        //key = letter
        //value = freq
        vector<pair<int,int>> letterFreq;
        for(auto a: numsMap){
        letterFreq.push_back({a.second,a.first});
        }
        sort(letterFreq.begin(), letterFreq.end(),greater<>());
        vector<int> result;
        for(int i = 0; i < k ; i++){
            result.push_back(letterFreq[i].second);
        }

        return result;
        //put all values into an array as a pair with both values
        //sort the array 
        //make loop that starts at the end and loops size-k times and puts outputs into a result vector 
    
    }
};
