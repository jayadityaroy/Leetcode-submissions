class Solution {
public:
    int countGoodSubstrings(string s) {
        int n = s.size();
        int l = 0, r = 2, count = 0;
        unordered_map<char,int> freq;
        for(int i = l; i <= r; i++){
            freq[s[i]]++;
        }
        while(r < n){
            int totDisChars = 0; // total distinct characters
            for(int i = l; i <= r; i++){    
                totDisChars += freq[s[i]];
            }
            if(totDisChars == 3) count++;
            freq[s[l]]--;
            l++; r++;
            freq[s[r]]++; 
        }
        return count;
    }
};