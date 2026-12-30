class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp; //val - freq
        mp[0]=1;
        int ans=0;
        int prefixsum = 0;
        for(auto n:nums){
            prefixsum+=n;
            if(mp.count(prefixsum-k)){
                ans+=mp[prefixsum-k];
            }
            mp[prefixsum]++;
        }
        return ans;
    }
};