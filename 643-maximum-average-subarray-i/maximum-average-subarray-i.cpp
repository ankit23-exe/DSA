class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i=0;
        int j=0;
        double bestans = INT_MIN;
        double cursum =0;
        for(;j<k;j++){
            cursum+=nums[j];
        }
        bestans = max(bestans,cursum/k);

        while(j<nums.size()){
            cursum-=nums[i++];
            cursum+=nums[j++];
            bestans = max(bestans,cursum/k);
            
        }
        return bestans;
    }
};