class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> occurence; // occurence[num] = index in nums 
        for(int i = 0; i < nums.size(); i++){
            occurence[nums[i]] = i;
        }
        vector<int> ans = nums;
        for(int i = 0; i < operations.size(); i++){
            int target = operations[i][0], goal = operations[i][1];
            operations[i][0] = occurence[target];  // change operations[i][0] = target to operations[i][0] = target's index in nums
            ans[operations[i][0]] = goal;
            occurence[goal] = operations[i][0];
        }
        return ans;
    }
};