class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        int row;
        int col;
        int box;
        // unordered_set<char> colCheck;
        // unordered_set<char> boxCheck;
        //row 1, col 1 top left
        //box 1 top left
        for(int row = 0; row < 9;row++){
            unordered_set<char> check;
            for(int i = 0; i < 9; i++){
                if(board[row][i] =='.') continue;
                if(check.count(board[row][i])) return false;

                check.insert(board[row][i]);
            }
        }
       for(int col = 0; col < 9;col++){
        unordered_set<char> check;
            for(int i = 0; i < 9; i++){
                if(board[i][col] =='.') continue;
                if(check.count(board[i][col])) return false;

                check.insert(board[i][col]);
            }
        }
        for(int sq = 0; sq<9 ; sq++){
            unordered_set<char> check;
            for(int i = 0; i < 3;i++){//col
                for(int j = 0; j < 3; j++){//row
                    row = (sq/3) * 3 + i;
                    col = (sq%3) * 3 + j;
                    if(board[row][col] =='.') continue;
                    if(check.count(board[row][col])) return false;

                    check.insert(board[row][col]);
                }
            }
        }
        return true;
    }
};
