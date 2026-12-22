class Solution {
public:
    bool isPalindrome(string s) {
        int j = s.size()-1; //sets pointer to the end
        int i = 0; //sets pointer to start
        while(i<j){
            if((!isalnum(s[i]))){ //if item isnt a letter/number, skips
                i++;
                continue;
                }
            if((!isalnum(s[j]))){
                j--;
                continue;
                }
            if (tolower(s[i]) != tolower(s[j])){ //compares for palindrome 
                return false;
                } else {
                    i++;
                    j--;
            }
        }
    return true;
    }
};
