func productExceptSelf(nums []int) []int {
    n := len(nums)

    ans := make([]int,n)

    curpref :=1
    for r :=n-1;r>=0;r--{
        ans[r]=curpref
        curpref*=nums[r]
    }

    curpref =1;
    for l:=0;l<n;l++{
        ans[l]=curpref*ans[l]
        curpref*=nums[l]
    }

    return ans

}