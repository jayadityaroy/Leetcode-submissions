class Solution {
public:
    int numberOfSpecialChars(string word) {
        int n = word.size();
        unordered_map<char,int> occurence;
        for(int i = 0; i < n; i++){
            char ch = word[i];
            if(occurence.find(ch) == occurence.end()){
                occurence[ch] = i;
            }
            else if(ch >= 97){
                occurence[ch] = max(occurence[ch], i);
            }
            else{
                occurence[ch] = min(occurence[ch], i);
            }
        }
        int ans = 0;
        for(const auto& o: occurence){
            char ch = o.first;
            if(ch >= 97){ // checking only small letters
                int smallInd = occurence[ch]; // small letter's last index in word
                int bigInd = (occurence.find(char(ch ^ 32)) != occurence.end()? occurence[char(ch^32)]: -1); // small letter's big version's index in word
                if(smallInd < bigInd) ans++;
            }
        }
        return ans;
    }
};