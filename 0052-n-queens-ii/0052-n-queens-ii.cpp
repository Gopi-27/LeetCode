class Solution {
public:
    bool isValid(int i,int j,vector<vector<bool>>& Board,int n ){
        for(int r = i - 1; r >= 0; r--)if(Board[r][j])return false;
        for(int r = i - 1,c = j + 1; r >= 0 && c < Board.size(); c++,r--)if(Board[r][c])return false;
        for(int r = i - 1,c = j - 1; r >= 0 && c >= 0; c--,r--)if(Board[r][c])return false;
        return true;
    }
    int rec(int r,vector<vector<bool>>& Board,int n){
        if(r >= n)return 1;
        int ans = 0;
        for(int c = 0; c < n; c++){
            if(isValid(r,c,Board,n)){
                Board[r][c] = 1;
                ans += rec(r + 1,Board,n);
                Board[r][c] = 0;
            }
        }
        return ans;
    }
    int totalNQueens(int n) {
        vector<vector<bool>>Board(n,vector<bool>(n));
        return rec(0,Board,n);
    }
};