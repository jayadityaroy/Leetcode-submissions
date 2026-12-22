class Solution {
public:
    vector<vector<int>> rotateGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size(), n = grid[0].size();
        int layers = min(n/2, m/2);
        vector<vector<int>> ans(m, vector<int>(n, 0));
        for(int l = 0; l < layers; l++){
            vector<int> temp;
            for(int r = l; r < m-l; r++){ // left border
                temp.push_back(grid[r][l]);
            }
            for(int c = l+1; c < n-l; c++){ // bottom border
                temp.push_back(grid[m-1-l][c]);
            }
            for(int r = m-1-l-1; r >= l; r--){ // right border
                temp.push_back(grid[r][n-1-l]);
            }
            for(int c = n-1-l-1; c > l; c--){ // top border
                temp.push_back(grid[l][c]);
            }
            // shift the elements:
            vector<int> temp2(temp.size());
            for(int i = 0; i < temp.size(); i++){
                int nextI = (i+k)%temp.size();
                temp2[nextI] = temp[i];
            }
            // put temp2 in ans:
            int i = 0;
            for(int r = l; r < m-l; r++){ // left border
                ans[r][l] = temp2[i++];
            }
            for(int c = l+1; c < n-l; c++){ // bottom border
                ans[m-1-l][c] = temp2[i++];
            }
            for(int r = m-1-l-1; r >= l; r--){ // right border
                ans[r][n-1-l] = temp2[i++];
            }
            for(int c = n-1-l-1; c > l; c--){ // top border
                ans[l][c] = temp2[i++];
            }

        }
        return ans;
    }
};