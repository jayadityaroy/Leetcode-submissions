class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        map<int,int> nums1Mp, nums2Mp;
        for(const auto& n:nums1){
            nums1Mp[n]++;
        }
        for(const auto& n:nums2){
            nums2Mp[n]++;
        }
        for(const auto& n:  nums1Mp){
            cout<<n.first<<", ";
        }
        cout<<endl;
        for(const auto& n: nums2Mp){
            cout<<n.first<<", ";
        }
        for(const auto& n: nums1Mp){
            if(nums2Mp.find(n.first) != nums2Mp.end()) return n.first;
        }
        if(nums1Mp.begin() -> first < nums2Mp.begin()-> first){
            int firstDig = nums1Mp.begin() -> first;
            int secondDig = nums2Mp.begin() -> first;
            return firstDig * 10 + secondDig;
        }
        else{
            int firstDig = nums2Mp.begin() -> first;
            int secondDig = nums1Mp.begin() -> first;
            return firstDig * 10 + secondDig;
        }
    }
};