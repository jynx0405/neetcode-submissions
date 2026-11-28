class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        // Rows
        for(int i=0; i<9; i++){
            unordered_set<char> freq;
            for(int j=0; j<9; j++){
                if(board[i][j]=='.') continue;

                if(freq.find(board[i][j])!=freq.end())
                    return false;

                freq.insert(board[i][j]);
            }
        }

        // Columns
        for(int i=0; i<9; i++){
            unordered_set<char> freq;
            for(int j=0; j<9; j++){
                if(board[j][i]=='.') continue;

                if(freq.find(board[j][i])!=freq.end())
                    return false;

                freq.insert(board[j][i]);
            }
        }

        // 3x3 boxes
        for(int row=0; row<9; row+=3){
            for(int col=0; col<9; col+=3){

                unordered_set<char> freq;

                for(int i=row; i<row+3; i++){
                    for(int j=col; j<col+3; j++){

                        if(board[i][j]=='.') continue;

                        if(freq.find(board[i][j])!=freq.end())
                            return false;

                        freq.insert(board[i][j]);
                    }
                }
            }
        }

        return true;
    }
};