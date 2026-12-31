class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        int maxi = 1, mini = 1;
        unordered_map<int,bool> present;
        for(int i = 0; i < n; i++){
            maxi = max(maxi, nums[i]);
            present[nums[i]] = true;
        }
        for(int i = mini; i <= maxi; i++){
            if(present.find(i) == present.end()) return i;
        }
        return maxi+1;

    }
};