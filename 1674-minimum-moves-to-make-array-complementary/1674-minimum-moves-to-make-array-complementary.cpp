class Solution {
public:
    int minMoves(vector<int>& nums, int limit) {
        int n = nums.size();
        vector<int> diffArr(2*limit+2, 0); // diffArr[targetSum] = required moves
        for(int i = 0; i < n/2; i++){
            int a = nums[i], b = nums[n-1-i];
            // initially considering 2 moves
            diffArr[2] += 2;
            diffArr[2*limit+1] -= 2;
            int minVal = min(a, b) + 1; // mini value obtained from sum of a and b, by changing max(a, b) to 1 i.e. 1 move
            int maxVal = max(a, b) + limit; // max val obtained from sum of a and b by changing min(a,b) to limit
            diffArr[minVal] -= 1; // for 1 move, -1 since 2 is already present in diffArr[minVal]
            diffArr[maxVal+1] += 1;
            diffArr[a+b] -= 1; // for 0 move, -1 since 1 is already present there
            diffArr[a+b+1] += 1;
        }
        int minMoves = n; // maximum possible moves for n/2 pairs
        for(int sum = 2; sum <= 2*limit; sum++){
            diffArr[sum] += diffArr[sum-1];
            minMoves = min(minMoves, diffArr[sum]);
        }
        return minMoves;
    }
};