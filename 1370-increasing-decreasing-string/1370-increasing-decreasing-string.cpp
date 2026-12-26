class Solution {
public:
    string sortString(string s) {
        map<char,int> freq;
        for(const auto& c: s){
            freq[c]++;
        }
        string ans;
        
        while(freq.size() > 0){
            // smallest to largest
            for(auto it = freq.begin(); it != freq.end();){
                ans.push_back(it->first);
                if(--(it->second) == 0){
                    it = freq.erase(it);
                }
                else{
                    it++;
                }
            }
            // largest to smallest
            for(auto rit = freq.rbegin(); rit != freq.rend();){
                ans.push_back(rit->first);
                if(--(rit->second)== 0){
                    auto fwd = next(rit).base(); // converting it (reverse iterator) to a forward iterator, erase() can only use a forward iterator
                    auto nextFwd = freq.erase(fwd);
                    rit = make_reverse_iterator(nextFwd);
                }
                else rit++;
            }
        }
        return ans;
    }
};