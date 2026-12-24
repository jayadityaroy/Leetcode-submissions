class Solution {
public:
    string decodeMessage(string key, string message) {
        int nk = key.size();
        int nm= message.size();
        map<char,char> table;
        int i = 0;
        for(const auto& c: key){
            if(c != ' ' && table.find(c) == table.end()){
                table[c] = 'a'+i;
                i++;
            }
        }
        string ans;
        for(const auto& c: message){
            if(c == ' '){
                ans.push_back(c);
            }
            else{
                char temp = table[c];
                ans.push_back(temp);
            }
        }
        return ans;
    }
};