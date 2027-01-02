struct WordKey{
        array<int, 26> evenIndCharFreq{}; // freq of even indexed characters
        array<int, 26> oddIndCharFreq{}; // freq of odd indexed characters
        WordKey(const string& w){
            for(int i = 0; i < w.size(); i++){
                if(i % 2 == 0){
                    evenIndCharFreq[w[i]-'a']++;
                }
                else{
                    oddIndCharFreq[w[i]-'a']++;
                }
            }
        }
        bool operator==(const WordKey& other) const = default;
    };
struct HashKey{
    size_t operator()(const WordKey& k) const noexcept {
        size_t h = 0;
        for (int count : k.evenIndCharFreq) {
            h ^= hash<int>{}(count) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
        }
        for (int count : k.oddIndCharFreq) {
            h ^= std::hash<int>{}(count) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
        }
        return h;
    }
};
class Solution {
public:
    int numSpecialEquivGroups(vector<string>& words) {
        unordered_map<WordKey, int, HashKey>freq;
        for(const auto& w: words){
            WordKey wk = WordKey{w};
            freq[wk]++;
        }
        return freq.size();
    }
};