class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
        int m = boxGrid.size(), n = boxGrid[0].size();
        vector<vector<char>>ans(n, vector<char>(m));
        for(int r = 0; r < m; r++){
            for(int c = 0; c < n; c++){
                ans[c][m-1-r] = boxGrid[r][c];
            }
        }
        for(int j = 0; j < m; j++){
            for(int i = n-2; i >= 0; i--){
                if(ans[i][j] == '#'){
                    int k = i+1;
                    while(k < n && ans[k][j] == '.'){
                        k++;
                    }
                    if(k-1 >=0 && k > i+1){
                        ans[k-1][j] = '#';
                        ans[i][j] = '.';
                    }
                }
            }
        }
        for(int i = 0; i < n; i++){
            cout<<"[ ";
            for(int j = 0; j < m; j++){
                cout<<ans[i][j];
            }
            cout<<" ]"<<endl;
        }
        return ans;


    }
};