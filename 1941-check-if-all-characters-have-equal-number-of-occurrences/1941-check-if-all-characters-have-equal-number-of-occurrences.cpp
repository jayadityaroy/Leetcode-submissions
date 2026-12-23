class Solution {
public:
    bool areOccurrencesEqual(string s) {
        unordered_map<char,int> freq;
        for(const auto& c: s){
            freq[c]++;
        }
        unordered_map<int,int> freq2;
        for(const auto& f: freq){
            freq2[f.second]++;
        }
        return freq2.size() == 1;
    }
};