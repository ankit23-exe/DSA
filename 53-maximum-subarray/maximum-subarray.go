func maxSubArray(nums []int) int {
    cursum :=0
    sum :=math.MinInt

    for i:=0;i<len(nums);i++{
        cursum+=nums[i]

        sum = max(sum,cursum)

        if cursum<0{
            cursum = 0
        }
    }

    return sum
}