class Solution {
public:

    bool isValid(vector<vector<char>>& board, int i, int j, char c){
        for(int idx=0;idx<board.size();idx++){
            if(board[idx][j]==c) return false;
            if(board[i][idx]==c) return false;
        }
        if(i==1 || i==2) i=0;
        if(i==4 || i==5) i=3;
        if(i==8 || i==7) i=6;
        if(j==1 || j==2) j=0;
        if(j==4 || j==5) j=3;
        if(j==7 || j==8) j=6;
        for(int idx=i;idx<i+3;idx++){
            for(int idx2=j;idx2<j+3;idx2++){
                if(board[idx][idx2]==c) return false;
            }
        }
        return true;
    }

    bool solve(vector<vector<char>>& board){
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]=='.'){
                    for(char c='1';c<='9';c++){
                        if(isValid(board, i, j, c)){
                            board[i][j]=c;
                            if(solve(board)) return true;
                            else board[i][j]='.';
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