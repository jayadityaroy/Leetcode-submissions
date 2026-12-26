class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(const auto& n:nums){
            freq[n]++;
        }
        vector<pair<int,int>> numFreq;
        for(const auto& f: freq){
            numFreq.push_back({f.first, f.second});
        }
        sort(numFreq.begin(), numFreq.end(), [](pair<int,int>&a, pair<int,int>&b){
            if(a.second == b.second) return a.first > b.first;
            return a.second < b.second;
        });
        vector<int> ans;
        for(auto& [num, freq]: numFreq){
            while(freq > 0){
                ans.push_back(num);
                freq--;
            }
        }
        return ans;
    }
};