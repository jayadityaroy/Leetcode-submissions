class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        int n = s.size();
        unordered_map<char,vector<int>> pos;
        for(int i = 0; i < n; i++){
            if(pos.find(s[i]) == pos.end() || pos[s[i]].size() == 1){
                pos[s[i]].push_back(i);
            }
            else{
                pos[s[i]].back() = i;
            }
        }
        int ans = -1;
        for(const auto& p: pos){
            int l, r;
            if(p.second.size() == 2){
                l = p.second[0]; r = p.second[1];
                ans = max(ans, r-l-1);
            }
        }
        return ans;
    }
};