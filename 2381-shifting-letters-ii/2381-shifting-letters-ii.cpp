// Difference array approach:
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int sN = s.size();
        int shiftsN = shifts.size();
        vector<int> diffArr(sN, 0);
        for(int i = 0; i < shiftsN; i++){
            int start = shifts[i][0], end = shifts[i][1], dir = shifts[i][2];
            int k = 2*dir - 1; // will add -1 if dir == 0 or +1 if dir == 1
            diffArr[start] += k;
            if(end + 1 < sN) diffArr[end+1] -= k;
        }
        for(int i = 1; i < sN; i++){
            diffArr[i] = diffArr[i] + diffArr[i-1];
        }
        for(int i = 0; i < sN; i++){
            int k = diffArr[i];
            // ((x % 26) + 26) % 26
            int wrapped = (((s[i]-'a') + k) % 26 + 26) % 26;
            s[i] = 'a' + wrapped;
        }
        return s;
    }
};