func minSubArrayLen(target int, nums []int) int {
    l :=0
    ans := math.MaxInt
    cursum :=0
    for r:=0;r<len(nums);r++{
        cursum+=nums[r]
        for cursum>=target{
            ans = min(ans,r-l+1)
            cursum-=nums[l]
            l++
        }
        
    }
    

    if(ans == math.MaxInt){
        return 0
    } 
    return ans
}