class Solution {
public:
    bool isPossible(int row, int col, int num, vector<vector<char>>& board){
        char ch = num + '0';
        for(int i = 0; i<9; i++){
            if(board[row][i]==ch){
                return false;
            }
            if(board[i][col]==ch){
                return false;
            }
        }

        int subRow = (row/3)*3;
        int subCol = (col/3)*3;

        for(int i = 0; i<3; i++){
            for(int j = 0; j<3; j++){
                if(board[subRow+i][subCol+j]==ch){
                    return false;
                }
            }
        }
        return true;
    }
    bool solve(vector<vector<char>>& board){
        for(int row = 0; row<9; row++){
            for(int col = 0; col<9; col++){
                if(board[row][col]=='.'){
                for(int num = 1; num<=9; num++){
                    if(isPossible(row,col,num,board)){
                        board[row][col] = num + '0';
                        if(solve(board)==true){
                            return true;
                        }
                        board[row][col] = '.';
                    }
                }
                return false;
                }

            }
        }
        return true;
    } 
    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};