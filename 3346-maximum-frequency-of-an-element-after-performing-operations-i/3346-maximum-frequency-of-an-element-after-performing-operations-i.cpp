class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        int maxVal = *max_element(nums.begin(), nums.end()) + k;
        vector<int> diffArr(maxVal+1, 0);
        unordered_map<int,int> freq;
        for(const auto& n: nums){
            freq[n]++;
            // since diffArr's index lies in range [0, maxVal]
            int s = max(n-k, 0); // if n-k < 0 and if n-k can be obtained => 0 can also be obtained
            int e = min(n+k, maxVal); // if n+k > maxVal and if n+k can be obtained => maxVal can also be obtained
            diffArr[s]++;
            if(e+1 < maxVal+1) diffArr[e+1]--;
        }
        int ansFreq = 1;
        for(int i = 0; i < maxVal+1; i++){
            diffArr[i] += (i > 0? diffArr[i-1]: 0);
            int targetFreq = diffArr[i];
            int givenFreq = freq[i];
            int requiredFreq = targetFreq - givenFreq;
            int freqObtained = min(numOperations, requiredFreq); // maximum freq of i that can be obtained by performing numOperations
            ansFreq = max(ansFreq, givenFreq + freqObtained);
        }
        return ansFreq;
    }
};