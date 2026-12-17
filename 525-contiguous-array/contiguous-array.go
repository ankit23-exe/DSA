func findMaxLength(nums []int) int {
    
    lastseen :=make(map[int]int) //value we have seen at what idx
    prefixsum:=0
    ans := 0
    lastseen[0] = -1
    for r:=0;r<len(nums);r++{
        if nums[r]==0{
            prefixsum -= 1
        }else{
            prefixsum += 1
        }
        v,ok := lastseen[prefixsum]
        if ok{
            ans = max(ans, r-v)
        }
        if !ok{
            lastseen[prefixsum]=r
        }
    }

    return ans
}