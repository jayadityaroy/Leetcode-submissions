// Line sweep approach:
class Solution {
public:
    bool isRectangleCover(vector<vector<int>>& rectangles) {
        long long realAr = 0;
        int miniX = INT_MAX, miniY = INT_MAX;
        int maxiX = INT_MIN, maxiY = INT_MIN;
        
        // x -> list of {type (+1 enter, -1 exit), y1, y2}
        map<int, vector<vector<int>>> mp;

        for (const auto& rect : rectangles) {
            int x1 = rect[0], y1 = rect[1];
            int x2 = rect[2], y2 = rect[3];

            realAr += 1LL * (x2 - x1) * (y2 - y1);

            miniX = min(miniX, x1);
            miniY = min(miniY, y1);
            maxiX = max(maxiX, x2);
            maxiY = max(maxiY, y2);

            mp[x1].push_back({+1, y1, y2});
            mp[x2].push_back({-1, y1, y2});
        }

        // 1. Total area must match the bounding box area
        long long idealAr = 1LL * (maxiX - miniX) * (maxiY - miniY);
        if (idealAr != realAr) return false;

        // Active non-overlapping intervals {y1, y2} sorted by y1
        set<pair<int, int>> activeYs;
        long long active_Y_Len = 0;
        long long expected_Y_Len = maxiY - miniY;

        for (auto& [x, events] : mp) {
            // 2. Process EXIT (-1) events before ENTER (+1) events at the same x
            sort(events.begin(), events.end());

            for (const auto& ev : events) {
                int type = ev[0], y1 = ev[1], y2 = ev[2];

                if (type == -1) {
                    activeYs.erase({y1, y2});
                    active_Y_Len -= (y2 - y1);
                } else {
                    // 3. Check neighbors in activeYs for any overlap in O(log N)
                    auto it = activeYs.lower_bound({y1, y2});

                    // Check the interval right after (or starting at) y1
                    if (it != activeYs.end() && it->first < y2) {
                        return false;
                    }
                    // Check the interval right before y1
                    if (it != activeYs.begin() && prev(it)->second > y1) {
                        return false;
                    }

                    activeYs.insert({y1, y2});
                    active_Y_Len += (y2 - y1);
                }
            }

            // 4. For every x before the right boundary, active height must fill [miniY, maxiY]
            if (x < maxiX && active_Y_Len != expected_Y_Len) {
                return false;
            }
        }

        return true;
    
    }
};