class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int n = s.size();
        unordered_map<char,int> occurence;
        for(int i = 0; i < n; i++){
            occurence[s[i]] = i;
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            occurence[t[i]] = abs(occurence[t[i]] - i);
            ans += occurence[t[i]];
        }
        return ans;

    }
};