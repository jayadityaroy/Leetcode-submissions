class Solution {
public:
    vector<vector<int>> modifiedMatrix(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        vector<vector<int>> ans = matrix;
        unordered_map<int, int> mp; // mp[col] = max element in col
        for(int c = 0; c < n; c++){
            mp[c] = matrix[0][c];
            for(int r = 1; r < m; r++){
                mp[c] = max(mp[c], matrix[r][c]);
            }
        }
        for(int r = 0; r < m; r++){
            for(int c= 0; c < n; c++){
                if(matrix[r][c] == -1){
                    ans[r][c] = mp[c];
                }
            }
        }
        return ans;
    }
};