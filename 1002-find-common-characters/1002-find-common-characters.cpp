class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        int n = words.size();
        vector<vector<int>> freq(n, vector<int>(26, 0));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < words[i].size(); j++){
                freq[i][words[i][j]-'a']++;
            }
        }
        vector<string> ans;
        for(int c = 0; c < 26; c++){
            int minFreq = freq[0][c];
            for(int r = 1; r < n; r++){
                minFreq = min(minFreq, freq[r][c]);
            }
            if(minFreq > 0){
                int pushingCount = 0;
                while(pushingCount < minFreq){
                    char ch = 'a' + c;
                    string temp(1, ch);
                    ans.push_back(temp);
                    pushingCount++;
                }
            }
        }
        return ans;
    }
};