class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> freq;
        unordered_map<char, int> freqTwo;
    
        for(auto bruh: s){
                freq[bruh]++;
        }
        for(auto bruh: t){
                freqTwo[bruh]++;
        }
        if(freqTwo == freq){
            return true;
        } else {
            return false;
        }
    }
};
