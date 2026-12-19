class Solution {
public:
    bool rec(int i,int j,int k,vector<vector<bool>>& Vis,vector<vector<char>>& board,string& word){
        if(k >= word.size())return true;
        if(i < 0 || i >= board.size() || j < 0 || j >= board[0].size())return false;
        if(Vis[i][j])return false;
        Vis[i][j] = 1;
        bool ans = 0;
        if(board[i][j] == word[k]){
            ans |= rec(i - 1,j,k + 1,Vis,board,word);
            ans |= rec(i + 1,j,k + 1,Vis,board,word);
            ans |= rec(i,j - 1,k + 1,Vis,board,word);
            ans |= rec(i,j + 1,k + 1,Vis,board,word);
        }
        Vis[i][j] = 0;
        return ans;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>>Vis(n,vector<bool>(m));
        bool ans = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                ans |= rec(i,j,0,Vis,board,word);
            }
        }
        return ans;
    }
};