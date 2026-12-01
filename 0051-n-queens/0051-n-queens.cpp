class Solution {
public:

    bool isPossible(int row, int col, int n, vector<string>& board){
        int i = row;
        int j = col;

        while(i>=0){
            if(board[i][j]=='Q'){
                return false;
            }
            i--;
        }

        i = row;

        while(i>=0 && j>=0){
            if(board[i][j]=='Q'){
                return false;
            }
            i--, j--;
        }

        i = row;
        j = col;

        while(j>=0){
            if(board[i][j]=='Q'){
                return false;
            }
            j--;
        }
        i = row;
        j = col;

        while(i<n && j>=0){
            if(board[i][j]=='Q'){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

    void solve(int col, int n, vector<string>& board, vector<vector<string>>& ans){
        if(col==n){
            ans.push_back(board);
            return;
        }

        for(int row = 0; row<n; row++){
            if(isPossible(row,col,n,board)){
                board[row][col] = 'Q';
                solve(col+1,n,board,ans);
                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board;
        int col = 0;
        for(int i = 0; i<n; i++){
            string s(n,'.');
            board.push_back(s);
        }
        solve(col,n,board,ans);
        return ans;
    }
};