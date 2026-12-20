class Solution {
public:
    int minimumOperationsToWriteY(vector<vector<int>>& grid) {
        // count the frequency of 0, 1 and 2 in y cells and bg cells
        vector<int> yFreq(3, 0), bgFreq(3, 0);
        int n = grid.size(), yCellCount = 0, bgCellCount = 0;
        int mid = n/2;
        for(int r = 0; r < n; r++){
            for(int c = 0; c < n; c++){
                // y cells:
                if((r == c && r <= mid) || (r+c == n-1 && r <= mid) || (c == mid && r >= mid)){
                    yFreq[grid[r][c]]++;
                    yCellCount++;
                }
                else{ // bg cells:
                    bgFreq[grid[r][c]]++;
                    bgCellCount++;
                }
            }
        }
        vector<pair<int, int>> yFreqPairs;
        for(int i = 0; i < 3; i++){
            int num = i, freq = yFreq[i];
            yFreqPairs.push_back({freq, num});
        }
        sort(yFreqPairs.begin(), yFreqPairs.end(), greater<pair<int,int>>());
        for(int i = 0; i < 3; i++){
            cout<<yFreqPairs[i].first<<", "<<yFreqPairs[i].second<<endl;
        }
        cout<<endl;
        vector<pair<int,int>> bgFreqPairs;
        for(int i = 0; i < 3; i++){
            int num = i, freq = bgFreq[i];
            bgFreqPairs.push_back({freq, num});
        }
        sort(bgFreqPairs.begin(), bgFreqPairs.end(), greater<pair<int,int>>());
        for(int i = 0; i < 3; i++){
            cout<<bgFreqPairs[i].first<<", "<<bgFreqPairs[i].second<<endl;
        }
        cout<<endl;

        // if both y and bg cells have highest freq of same number 
        // use the second highest freq for the y cells
        int yCellMaxN = yFreqPairs[0].second;
        int bgCellMaxN = bgFreqPairs[0].second;
        int opCount = 0;
        if(yCellMaxN == bgCellMaxN){
            // keeping y's best and using bg's 2nd best, vs. keeping bg's best and using y's 2nd best.
            int firstOp; // keeping y's best and using bg's 2nd best
            firstOp = (yCellCount - yFreqPairs[0].first) + (bgCellCount - bgFreqPairs[1].first);
            int secondOp; // keeping bg's best and using y's 2nd best:
            secondOp = (yCellCount - yFreqPairs[1].first) + (bgCellCount - bgFreqPairs[0].first);
            return min(firstOp, secondOp);
        }
        else{
            opCount += (bgCellCount - bgFreqPairs[0].first);
            opCount += (yCellCount - yFreqPairs[0].first);
            return opCount; 
        }
        return 0;
    }
};