func subarraySum(nums []int, k int) int {
    ans :=0
    for i :=0;i<len(nums);i++{
        cur_sum:=0
        for j:=i;j<len(nums);j++{
            cur_sum+=nums[j]
            if cur_sum==k{
                ans++
            }
        }
    }
    return ans;
}