class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set;
        for(auto &n:nums1){
            set.insert(n);
        }
        vector<int> ans;
        for(auto &n:nums2){
            if(set.count(n)){
                ans.push_back(n);
                set.erase(n);
            }
        }
        return ans;
    }
};