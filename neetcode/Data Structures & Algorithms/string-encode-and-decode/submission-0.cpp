class Solution {
public:

    string encode(vector<string>& strs) {
        string result = ""; //creates result string
        for (const string& a: strs){ //loops through strs, we use const to not change orignals, and & to read it without building a new one to copy it
        result += to_string(a.size())+ "#" + a; //appending size of string and pound (our delimeters) to string
        }
        return result; //returns encoded string
    }

    vector<string> decode(string s) {
        vector<string> result; //creates vector to hold decoded strings
        int i = 0;
        while(i < s.size()){ //while loop instead of for loop cuz i doesnt just go to next index, here it has to jump to a differen one each time: first word is 5 letters, second is 3, cant just go i+1, has jump to next word.
            size_t pos = s.find('#', i); // finds the next #
            int length = stoi(s.substr(i, pos - i)); //gets sub string at index i, gets length by pos - i, stoi converts string to integer 
            result.push_back(s.substr(pos + 1, length)); // adds string to vector 
            i = pos + length + 1; //jumps to next string 
        }
        return result;
    }
};

//core logic/pattern to nail down:
//when encoding, use delimiters that dont cause collisions or corruptions, store info in the string like here: <length># tells you what you need to know to decode and put in vector
//
//use a while loop when each element in a string is unqiue and varied and you need to jump to next item
