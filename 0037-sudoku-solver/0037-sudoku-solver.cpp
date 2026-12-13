class Solution {
public:
    bool isValidNum(
        char num,
        int row, 
        int col, 
        vector<vector<char>>& board
    ){
        //  the same number should not be present in the same row
        for(int j =0; j<9; j++){
            if(num == board[row][j]) return false;
        }


        //  the same number should not be present in the same column
        for(int i =0; i<9; i++){
            if(num == board[i][col]) return false;
        }

        // the same number should not be present in the same grid
        int start_row = (row/3)*3;
        int start_col = (col/3)*3;

        for(int i=start_row; i<start_row+3; i++){
            for(int j=start_col; j<start_col +3; j++){
                if(num == board[i][j]) return false;
            }
        }

        return true;
    }
    bool solve(
        int row, 
        int col, 
        int n,
        vector<vector<char>>& board
    ){
        // when a;; rows are processed
        if(row == n){
            return true;
        }

        if(board[row][col]!='.'){
            if(col == n-1) return solve(row+1, 0, n, board);
            else return solve(row, col+1, n, board);
        }

        for(int num =1; num<=9; num++){

            char x = num + '0';

            if(isValidNum(x, row, col, board)){
                board[row][col] = x;

                bool ans;
                if(col == n-1) ans = solve(row+1, 0, n, board);
                else ans = solve(row, col+1, n, board);
                if(ans) return true;

                board[row][col] = '.';
            }
        }

        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        int n = board.size(); // which is fixed 9
        solve(0,0,n,board);
    }
};