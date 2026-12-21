class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        int m = mat.size(), n = mat[0].size();
        vector<vector<int>> ans(m, vector<int>(n));
        for(int i = 0; i < m; i++){
            if(i % 2 == 0){
                for(int j = 0; j < n; j++){
                    ans[i][(j-(k%n)+n)%n] = mat[i][j];
                }
            }
            else{
                for(int j = 0; j < n; j++){
                    ans[i][(j+k)%n] = mat[i][j];
                }
            }
        }
        return ans == mat;
    }
};