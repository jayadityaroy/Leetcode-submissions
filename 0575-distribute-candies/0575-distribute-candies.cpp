class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        unordered_map<int,int> freq;
        for(const auto& c: candyType){
            freq[c]++;
        }
        int typeCount = freq.size();
        return min(typeCount, n/2);
    }
};