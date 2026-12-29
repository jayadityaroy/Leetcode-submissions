class Solution {
public:
    bool buddyStrings(string s, string goal) {
        if(s.size() != goal.size()) return false;

        unordered_map<char,int> freqS, freqG;
        for(int i = 0; i < s.size(); i++){
            char c = s[i];
            freqS[c]++;
        }
        for(int i = 0; i < goal.size(); i++){
            char c = goal[i];
            freqG[c]++;
        }
        for(const auto& c: s){
            if(freqS[c] != freqG[c]) return false;
        }
        for(const auto& c: goal){
            if(freqG[c] != freqS[c]) return false;
        }

        if(s == goal){
            if(freqS.size() == s.size()) return false;// all unique characters:
            else return true;
        }

        int differentPos = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] != goal[i]) differentPos++;
        }
        return differentPos == 2;   
    }
};