class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size(), q = queries.size();
        vector<int> diffArr(n, 0);
        for(const auto& q: queries){
            int s = q[0], e = q[1];
            diffArr[s]++;
            if(e+1 < n) diffArr[e+1]--;
        }
        for(int i = 0; i < n; i++){
            if(i > 0){
                diffArr[i] = diffArr[i] + diffArr[i-1];
            }
            if(nums[i]-diffArr[i] > 0) return false;
        }
        return true;
    }
};