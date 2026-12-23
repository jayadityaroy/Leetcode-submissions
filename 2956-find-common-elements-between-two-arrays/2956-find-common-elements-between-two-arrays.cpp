class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();
        unordered_map<int,int> mp1, mp2;
        for(int i = 0; i < n1; i++){
            int goal = nums1[i];
            for(int j = 0; j < n2; j++){
                if(goal == nums2[j]){
                    mp1[i] = 1;
                    break;
                }
            }
        }
        for(int j = 0; j < n2; j++){
            int goal = nums2[j];
            for(int i = 0; i < n1; i++){
                if(goal == nums1[i]){
                    mp2[j] = 1;
                    break;
                }
            }
        }
        vector<int> ans;
        int ans1 = 0;
        for(const auto& m: mp1){
            ans1 += m.second;
        }
        ans.push_back(ans1);
        int ans2 = 0;
        for(const auto& m: mp2){
            ans2 += m.second;
        }
        ans.push_back(ans2);
        return ans;
    }
};