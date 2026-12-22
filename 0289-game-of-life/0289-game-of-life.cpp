class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        vector<vector<int>> temp = board;
        int m = board.size(), n = board[0].size();
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                int liveCellCount = 0;
                // vertical neighbours:
                if(i-1 >= 0 && temp[i-1][j] == 1) liveCellCount++;
                if(i+1 < m && temp[i+1][j] == 1)liveCellCount++;
                // horizontal neighbours:
                if(j-1 >= 0 && temp[i][j-1] == 1) liveCellCount++;
                if(j+1 < n && temp[i][j+1] == 1) liveCellCount++;
                // diagonal neighbours:
                if(i-1 >= 0 && j-1 >= 0 && temp[i-1][j-1] == 1) liveCellCount++;
                if(i+1 < m && j+1 < n && temp[i+1][j+1] == 1) liveCellCount++;
                if(i-1 >= 0 && j+1 < n && temp[i-1][j+1] == 1) liveCellCount++;
                if(i+1 < m && j-1 >= 0 && temp[i+1][j-1] == 1) liveCellCount++;
                // check:
                if(temp[i][j] == 1){
                    if(liveCellCount < 2) board[i][j] = 0;
                    else if(liveCellCount > 3) board[i][j] = 0;
                }
                else{
                    if(liveCellCount == 3) board[i][j] = 1;
                }
            }
        }
        return;
    }
};