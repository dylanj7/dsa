class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> freq;
        unordered_map<char,int> freqTwo;
        for(char a: s){
            freq[a]++;
        }
        for(char b: t){
            freqTwo[b]++;
        }
        if(freq==freqTwo){
            return true;
        } else{
            return false;
        }
    }
};
