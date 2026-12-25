class Solution {
public:
    string originalDigits(string s) {
        vector<int> charFreq(26, 0);
        for(int i = 0; i < s.size(); i++){
            charFreq[s[i]-'a']++;
        }
        vector<int> numFreq(10, 0);
        // numbers with unique letters:
        numFreq[0] = charFreq['z'-'a'];
        numFreq[2] = charFreq['w'-'a'];
        numFreq[4] = charFreq['u'-'a'];
        numFreq[6] = charFreq['x'-'a'];
        numFreq[8] = charFreq['g'-'a'];
        // normal numbers:
        numFreq[1] = charFreq['o'-'a'] - numFreq[0] - numFreq[2] - numFreq[4]; // 'o' present in zero, one, two, four
        numFreq[3] = charFreq['h'-'a'] - numFreq[8]; // 'h' present in three, eight
        numFreq[5] = charFreq['f'-'a'] - numFreq[4]; // 'f' present in four, five
        numFreq[7] = charFreq['s'-'a'] - numFreq[6]; // 's' present in six, seven
        numFreq[9] = charFreq['i'-'a'] - numFreq[5]-numFreq[6]-numFreq[8]; // 'i' present in five, six, eight, nine

        string ans;
        for(int num = 0; num < 10; num++){
            for(int count = 0; count < numFreq[num]; count++){
                ans.push_back(static_cast<char>('0' + num));
            }
        }
        return ans;
    }
};