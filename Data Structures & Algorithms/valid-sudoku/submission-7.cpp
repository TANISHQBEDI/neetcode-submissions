class Solution {

    // Check if a cell is occupied by a digit or not
    bool isValidCell(char value){
        return value != '.';
    }

    // Check if a value is duplicated or not in a row, col or grid
    bool isDuplicateValue(unordered_set<char>& seen, char value){
        return seen.find(value) != seen.end();
    }
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        // check rows
        for(int i = 0; i < 9; i++){
            unordered_set<char> seen;
            for(int j = 0; j < 9; j++){
                char value = board[i][j];
                if(!isValidCell(value)){
                    continue;
                }
                if(isDuplicateValue(seen, value)){
                    return false;
                }
                seen.insert(value);
            }
        }

        // check cols
        for(int j = 0; j < 9; j++){
            unordered_set<char> seen;
            for(int i = 0; i < 9; i++){
                char value = board[i][j];
                if(!isValidCell(value)){
                    continue;
                }
                if(isDuplicateValue(seen, value)){
                    return false;
                }
                seen.insert(value);
            }
        }

        // check grid
        for(int gi = 0; gi <= 6; gi+=3){
            for(int gj = 0; gj <= 6; gj+=3){
                unordered_set<char> seen;
                for(int i = 0; i < 3; i++){
                    for(int j = 0; j < 3; j++){
                        char value = board[i + gi][j + gj];
                        if(!isValidCell(value)){
                            continue;
                        }
                        if(isDuplicateValue(seen, value)){
                            return false;
                        }
                        seen.insert(value);
                    }
                }
            }
        }
        return true;
    }
};
