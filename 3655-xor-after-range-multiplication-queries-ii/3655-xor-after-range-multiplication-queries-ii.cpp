class Solution {
public:
    int M = 1e9+7;
    // Binary exponentiation
    long long biaryExponentiation(long long n, long long p) {
        if (p == 0) return 1;
        long long half = biaryExponentiation(n, p / 2);
        long long result = (half * half) % M; // square FIRST
        if (p % 2 == 1) {
            result = (result * (n % M)) % M;  // then multiply by n
        }
        return result;
    }
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int blockSize = ceil(sqrt(n)); // square root decomposition
        unordered_map<int,vector<vector<int>>> smallKMap; // mp[k] = [l, r, v], k < blocksize
        for(const auto& q: queries){
            int l = q[0], r = q[1], k = q[2], v = q[3];
            if(k >= blockSize){
                for(int i = l; i <= r; i += k){
                    nums[i] = (1LL* nums[i] * v) % M;
                }
            }
            else
                smallKMap[k].push_back({l, r, v});
        }
        for(const auto& m: smallKMap){
            vector<long long> divArr(n, 1); // similar to diffArr
            int k = m.first;
            for(const auto& q: m.second){
                int l = q[0], r = q[1], v = q[2];
                divArr[l] = (divArr[l]*v)%M;
                int steps = (r-l)/k;
                int nextInd = l + (steps+1)*k;
                if(nextInd < n){ // Fermett's little theorem
                    divArr[nextInd] = (divArr[nextInd] * biaryExponentiation(v, M-2)) % M; // divArr[nextInd] = (divArr[nextInd] / v ) % M
                }
            }
            for (int i = 0; i < n; i++) {
                if (i - k >= 0) {
                    divArr[i] = (divArr[i] * divArr[i - k]) % M;
                }
                nums[i] = (1LL * nums[i] * divArr[i]) % M;
            }
        }
        int finalXor = 0;
        for(const auto& n: nums){
            finalXor ^= n;
        }
        return finalXor;

    }
};