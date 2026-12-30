class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int np = pattern.size();
        //unordered_map<int,char> mP;
        //unordered_map<int, string> mS;
        vector<string> mS;
        // for(int i = 0; i < np; i++){
        //     mS[i] = pattern[i];
        // }
        int l = 0, wordCount = 0;
        for(int r = 0; r < s.size(); r++){
            if(s[r] == ' '){
                string temp = s.substr(l, r-l);
                wordCount++;
                mS.push_back(temp);
                l = r+1;
            }
            if(r == s.size()-1){
                string temp = s.substr(l, r-l+1);
                wordCount++;
                mS.push_back(temp);
            }
        }

        if(wordCount != np) return false;

        unordered_map<char, string> letterToWord;
        unordered_map<string, char> wordToLetter;
        for(int i = 0; i < np; i++){
            char ch = pattern[i];
            string word = mS[i];
            if(letterToWord.find(ch) != letterToWord.end()){
                if(letterToWord[ch] != word) return false;
            }
            if(wordToLetter.find(word) != wordToLetter.end()){
                if(wordToLetter[word] != ch) return false;
            }
            else{
                letterToWord[ch] = word;
                wordToLetter[word] = ch;
            }
        }
        return true;

    }
};