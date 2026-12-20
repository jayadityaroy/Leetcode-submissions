// Brute force approach using diffrence array
class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        int n = people.size(), startDay = INT_MAX, endDay = 1;
        map<int,int> mp;
        for(const auto& f: flowers){
            int s= f[0], e = f[1];
            mp[s]++;
            mp[e+1]--;
            startDay = min(startDay, s);
            endDay = max(endDay, e+1);
        }
        int prevSum = 0;
        set<pair<int,int>> s;
        for(auto& m: mp){
            m.second += prevSum;
            s.insert({m.first, m.second});
            prevSum = m.second;
        }
        vector<int> ans(n);
        for(int i = 0; i < n; i++){
            if(people[i] < startDay || people[i] >= endDay){
                ans[i] = 0;
            }
            else {
                int time = people[i];
                // Find the first event with event_time >= time
                auto it = s.lower_bound({time, INT_MIN});

                if (it != s.end() && it->first == time) {
                    // Exact event at `time`: use its count directly
                    ans[i] = it->second;
                } else {
                    // Event is strictly after `time`: step back to the active count before `time`
                    ans[i] = prev(it)->second;
                }
            }
        }
        return ans;
    }
};