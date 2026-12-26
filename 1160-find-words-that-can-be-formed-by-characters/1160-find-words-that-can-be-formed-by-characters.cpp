class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        vector<int> freq(26, 0);
        for(int i = 0; i < chars.size(); i++){
            freq[chars[i]-'a']++;
        }
        int size = 0;
        for(const auto& w: words){
            vector<int> tempFreq = freq;
            int allFound = true;
            for(int i = 0; i < w.size(); i++){
                if(tempFreq[w[i]-'a'] <= 0){
                    allFound = false;
                    break;
                }
                else{
                    tempFreq[w[i]-'a']--;
                }
            }
            if(allFound) size += w.size();
        }
        return size;
    }
};