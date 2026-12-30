class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int bestans = INT_MAX;
        int i=0,j=0;
        int cursum=0;
        while(j<n){
            cursum+=nums[j];

            while(cursum>=target){
                bestans = min(bestans,j-i+1);
                cursum-=nums[i++];
            }
            j++;
        }

        if(bestans==INT_MAX) return 0;
        return bestans;
    }
};