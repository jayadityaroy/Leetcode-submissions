class Solution {
public:
    bool makeEqual(vector<string>& words) {
        int n = words.size();
        unordered_map<char,int> freq;
        for(int i = 0; i < words.size(); i++){
            for(int j = 0; j < words[i].size(); j++){
                freq[words[i][j]]++;
            }
        }
        for(const auto& f: freq){
            //char ch = f.first;
            int fr = f.second;
            if(fr % n != 0) return false;
        }
        return true;

    }
};