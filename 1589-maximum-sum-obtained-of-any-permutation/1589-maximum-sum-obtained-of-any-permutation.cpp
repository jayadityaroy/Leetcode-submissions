class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n = nums.size(), M = 1e9+7;
        sort(nums.begin(), nums.end(), greater<int>());
        vector<int> diffArr(n, 0);
        for(int i = 0; i < requests.size(); i++){
            int s = requests[i][0], e = requests[i][1];
            diffArr[s]++;
            if(e+1 < n) diffArr[e+1]--;
        }
        for(int i = 1; i < n; i++){
            diffArr[i] = diffArr[i] + diffArr[i-1];
        }
        sort(diffArr.begin(), diffArr.end(), greater<int>());
        
        long long sum = 0;
        for (int i = 0; i < n && diffArr[i] > 0; i++) {
            sum = (sum + 1LL * nums[i] * diffArr[i]) % M;
        }
        return sum % M;
    }
};