class Solution {
public:
    bool equalFrequency(string word) {
        int n = word.size();
        vector<int> freq(26, 0);
        for(const auto& ch: word){
            freq[ch-'a']++;
        }
        for(int i = 0; i < 26; i++){
            if(freq[i] == 0)continue;
            int newFreq = freq[i]-1;
            int firstNonZeroFreq = -1;
            bool flag = false;
            for(int j = 0; j < 26; j++){
                if(j == i){
                    if(newFreq == 0) continue;
                    else{
                        if(firstNonZeroFreq == -1)
                            firstNonZeroFreq = newFreq;
                        else{
                            if(firstNonZeroFreq != newFreq){
                                flag = true; break;
                            }
                        }
                    }
                }
                else{
                    if(freq[j] == 0) continue;
                    else{
                        if(firstNonZeroFreq == -1) firstNonZeroFreq = freq[j];
                        else{
                            if(firstNonZeroFreq != freq[j]){
                                flag = true; break;
                            }
                        }
                    }
                }
            }
            if(flag == false) return true;
        }
        return false;
    }
};