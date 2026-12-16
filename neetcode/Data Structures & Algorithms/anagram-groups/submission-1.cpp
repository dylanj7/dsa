class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string> > freq; // this makes the whole map, remember: groups values by key.
        for(string word: strs){ //loops the array of strings
            string key = word; //in this question my approach is to make the key  by takig each word, sorting a copy of the word to make the key and then grouping words by key.
            sort(key.begin(), key.end()); //sorts
            freq[key].push_back(word); //pairs words with pushback to its key in the hashmap. 
        }
        vector<vector<string>> result; //result
        for(auto res: freq){  // res is the pair, the loop goes through all pairs in map
            result.push_back(res.second); //adds the list of words to vector
        }
        return result;
        }
};
