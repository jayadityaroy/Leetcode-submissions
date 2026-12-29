class Solution {
public:
    bool isPathCrossing(string path) {
        unordered_map<char,pair<int,int>> mp;
        map<pair<int,int>, bool> visited;
        mp['N'] = {-1, 0};
        mp['E'] = {0, 1};
        mp['S'] = {1, 0};
        mp['W'] = {0, -1};
        pair<int,int> currPos = {0, 0};
        visited[{0, 0}] = true;
        for(const auto& p: path){
            pair<int,int> diff = mp[p];
            int newR = currPos.first + diff.first;
            int newC = currPos.second + diff.second;
            if(visited.find({newR, newC}) == visited.end()){
                currPos = {newR, newC};
                visited[{newR, newC}] = true;
                 cout<<newR<<", "<<newC<<endl;
            }
            else return true;
        }
        return false;
    }
};