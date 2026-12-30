class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        unordered_map<int, unordered_map<char,int>> mp;
        vector<bool> remove(words.size(), false);
        for(int i = 0; i < words[0].size(); i++){
            mp[0][words[0][i]]++;
        }
        int prev = 0;
        for(int curr = 1; curr < words.size(); curr++){
            for(int i = 0; i < words[curr].size(); i++){
                mp[curr][words[curr][i]]++;
            }
            if(mp[prev] == mp[curr]){
                remove[curr] = true;
            }
            else{
                prev = curr;
            }
        }
        vector<string> ans;
        for(int i = 0; i < words.size(); i++){
            if(remove[i] != true){
                ans.push_back(words[i]);
            }
        }
        return ans;
    }
};