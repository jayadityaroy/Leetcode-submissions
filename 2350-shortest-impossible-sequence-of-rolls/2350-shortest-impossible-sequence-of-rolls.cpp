class Solution {
public:
    // for length l, rolls need to be divided into l parts such that each part have all the k values
    int shortestSequence(vector<int>& rolls, int k) {
        unordered_map<int, bool> seen;   // values in the current part
        int parts = 0;             // complete parts so far

        for (int roll : rolls) {
            seen[roll] = true;
            if (seen.size() == k) {
                ++parts;           // cut here, as early as possible
                seen.clear();      // start the next part
            }
        }
        return parts + 1;
    }
};