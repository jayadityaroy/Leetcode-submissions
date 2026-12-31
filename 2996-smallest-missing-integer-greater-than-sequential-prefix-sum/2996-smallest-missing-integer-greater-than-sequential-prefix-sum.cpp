class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(const auto& n: nums){
            mp[n]++;
        }
        int target = nums[0];
        for(int i = 1; i < n; i++){
            if(nums[i-1]+1 == nums[i]){
                target += nums[i];
            }
            else break;
        }
        while(mp.find(target) != mp.end()){
            target++;
        }
        return target;
    }
};