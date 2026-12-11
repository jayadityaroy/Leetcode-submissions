class Solution {
public:
    int N, Q;
    // function that applies 0 to k queries in nums and returns true if nums become zero arr:
    bool checkUsingDiffArr(vector<int>& nums, vector<vector<int>>& queries, int k){
        vector<int> diffArr(N, 0);
        for(int i = 0; i <= k; i++){
            int s = queries[i][0], e = queries[i][1], val = queries[i][2];
            diffArr[s]+=val;
            if(e+1 < N) diffArr[e+1]-=val;
        }
        for(int i = 0; i < N; i++){
            if(i > 0){
                diffArr[i] = diffArr[i] + diffArr[i-1];
            }
            if(nums[i]-diffArr[i] > 0) return false;
        }
        return true;
    }
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        N = nums.size(), Q = queries.size();

        if(all_of(nums.begin(), nums.end(), [](int x){
            return x == 0;
        })) return 0; // already zero array

        // find result after doing 0 to i th queries in nums
        // using binary search:
        int l = 0, r = Q-1, result = -1;
        while(l <= r){
            int mid = l + (r-l)/2; // perform queries form 0 to mid
            if(checkUsingDiffArr(nums, queries, mid)){
                result = mid+1;
                r = mid-1; // there is a possibility that zero arr can be obtained in less queries
            }
            else{
                l = mid+1; // might need more queries to transform into zero arr
            }

        }
        return result;
    }
};