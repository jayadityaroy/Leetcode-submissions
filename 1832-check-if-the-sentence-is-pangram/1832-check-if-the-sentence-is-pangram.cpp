class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<bool> occurence(26, false);
        int n = sentence.size();
        for(int i = 0; i < n; i++){
            occurence[sentence[i]-'a'] = true;
        }
        bool ans = true;
        for(const auto& o: occurence){
            ans &= o;
        }
        return ans;
    }
};