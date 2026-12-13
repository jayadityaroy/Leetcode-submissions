// Approach:
// track the extreme number that comes after adding -k and k into the elements + elements of nums, since rest of the numbers in range [0, maxVal] will have same frequency as the tracked ones
class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        int maxVal = *max_element(nums.begin(), nums.end()) + k;
        map<int,int> diffMp; 
        unordered_map<int,int> freq;
        for(const auto& n: nums){
            freq[n]++;
            int s = max(n-k, 0); // if n-k < 0 and if n-k can be obtained => 0 can also be obtained
            int e = min(n+k, maxVal); // if n+k > maxVal and if n+k can be obtained => maxVal can also be obtained
            diffMp[s]++;
            diffMp[e+1]--;
            diffMp[n]+=0;
        }
        int ansFreq = 1;
        int cumSum = 0; // previous cummulative sum
        for(auto& d: diffMp){
            int n = d.first;
            d.second += cumSum;
            int idealF = d.second;
            int currentF = freq[n];
            int maxPossibleF = min(numOperations, idealF - currentF);
            ansFreq = max(ansFreq, currentF + maxPossibleF);
            cumSum = d.second;
        }
        return ansFreq;
    }
};