class Solution {
private:
struct WordKey {
        std::array<int, 26> freq{};

        WordKey(const std::string& word) {
            for (char c : word) {
                freq[c - 'a']++;
            }
        }

        bool operator==(const WordKey& other) const = default;
    };

    struct WordKeyHash {
        std::size_t operator()(const WordKey& k) const noexcept {
            std::size_t h = 0;
            for (int count : k.freq) {
                h ^= std::hash<int>{}(count) + 0x9e3779b97f4a7c15ULL + (h << 6) + (h >> 2);
            }
            return h;
        }
    };
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<WordKey, int, WordKeyHash> mp;
        int currGroupInd = 0;
        for(const auto& s: strs){
            WordKey k1{s};
            if(mp.find(k1) == mp.end()){
                mp[k1] = currGroupInd++;
            }
        }
        vector<vector<string>> ans(currGroupInd);
        for(const auto& s: strs){
            WordKey k1{s};
            ans[mp[k1]].push_back(s);
        }
        return ans;
    }
};