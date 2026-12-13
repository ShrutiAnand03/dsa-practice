class Solution {
public:
    string createQueenString(int n, int queen_pos){
        string temp = "";
        for(int i=0; i<n; i++){
            if(i==queen_pos) temp+="Q";
            else temp+=".";
        }
        return temp;
    }
    bool isvalidConfig(int row, int col, vector<int>& queen){
        for(int prevrow =0; prevrow <row; prevrow++){
            int prevcol = queen[prevrow];

            if(
                prevcol == col ||
                abs(row - prevrow) == abs(col - prevcol)
            ){
                return false;
            }
        }
        return true;
    }
    void solve(
        int row,
        int col,
        int n,
        vector<int>&queen,
        vector<string>& path,
        vector<vector<string>>& ans
    ){
        if(row == n){
            ans.push_back(path);
            return;
        }

        for(int col=0; col<n; col++){
            if(isvalidConfig(row, col, queen)){
                queen[row] = col;
                path.push_back(createQueenString(n, queen[row]));
                solve(row+1, col, n, queen, path, ans);
                queen[row] = -1;
                path.pop_back();
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>path;
        vector<int>queen(n, -1);
        solve( 0, 0, n, queen, path, ans);
        return ans;
    }
};