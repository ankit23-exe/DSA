class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        int n = nums.size();
        int ans = 0;
        int cursum = 0;

        unordered_map<int, int> mp;
        mp[0] = 1;
        for (int i = 0; i < n; i++) {
            cursum += nums[i];
            if (mp.count(cursum - k)) {
                ans += mp[cursum - k];
            }

            
            mp[cursum]++;
        }
        

        return ans;
    }
};