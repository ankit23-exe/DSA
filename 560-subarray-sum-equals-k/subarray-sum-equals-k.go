func subarraySum(nums []int, k int) int {
    ans:=0

    freq :=make(map[int]int)
    freq[0]++
    prefixsum :=0
    for _,num := range nums{
        prefixsum+=num

        ans += freq[prefixsum-k]
        freq[prefixsum]++
    }

    return ans

}