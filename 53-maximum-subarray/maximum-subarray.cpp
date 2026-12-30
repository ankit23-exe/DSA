class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        int sum = nums[0];
        int cursum = 0;
        for(auto &n:nums){
            cursum+=n;
            sum = max(cursum,sum);
            if(cursum<0) cursum = 0;
        }
        return sum;
    }
};