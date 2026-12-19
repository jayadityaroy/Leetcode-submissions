class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        vector<vector<int>> ans(m, vector<int>(n)), visited(m, vector<int>(n, 0));
        for(int r = 0; r < m; r++){
            for(int c = 0; c < n; c++){
                if(visited[r][c]==1)continue;
                int i = r, j = c;
                vector<int> currD;
                while(i < m && j < n){
                    visited[i][j]=1;
                    currD.push_back(mat[i][j]);
                    i++; j++;
                }
                sort(currD.begin(), currD.end());
                i = r, j = c;
                int d = 0;
                while(d < currD.size()){
                    ans[i++][j++] = currD[d++];
                }
            }
        }
        return ans;
    }
};