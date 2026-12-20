class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> columns(9);
        vector<unordered_set<char>> box(9);
        //creates a set for each row column and box

        for(int i = 0; i < 9; i++){ //visits rows
            for(int j = 0; j<9; j++){ //visits columns
                char digit = board[i][j]; // finds digit using coordinates j and i and reads value 
                if(digit == '.'){
                    continue; //skips the '.' (new)
                }
                int boxID = ((i/3)*3 + (j/3)); // you can just get the box id, so you have to think of a way to get there, in this case a math formula. the first part gives you the row its in by using the amount of numbers and int division, then the second part gives the column in the same way, adding both gets you the box id. row * width + col turns a 2D position into a single number
                if (rows[i].count(digit) || columns[j].count(digit) || box[boxID].count(digit)){ //checks each set to see if digit is in the set
                    return false;
                }
                else 
                {
                    rows[i].insert(digit);
                    columns[j].insert(digit);
                    box[boxID].insert(digit); //inserts each element
                }
            }
        }
        return true;
    }
};
