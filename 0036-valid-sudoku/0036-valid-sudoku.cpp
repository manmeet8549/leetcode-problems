class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0; i<9; i++){
            unordered_set<char> m1;
            unordered_set<char> m2;
            for(int j=0; j<9; j++){
                if(board[i][j]== '.') continue;
                else{
                    if(m1.find(board[i][j])!= m1.end() ) return false;
                }
                m1.insert(board[i][j]);
            }
            for(int k=0; k<9; k++){
                if(board[k][i]== '.') continue;
                else{
                    if(m2.find(board[k][i])!= m2.end() ) return false;
                }
                m2.insert(board[k][i]);
            }
        }
        for(int i=0; i<9; i+=3){
            for(int j=0; j<9; j+=3){
                unordered_set<char> m3;    
                for(int k=i; k<i+3; k++){
                    for(int l=j; l<j+3; l++){
                        if(board[k][l]=='.')continue;
                        else{
                            if(m3.find(board[k][l]) != m3.end()) return false;
                        }
                        m3.insert(board[k][l]);
                    }
                }
            }
        }
    return true;
    }
};