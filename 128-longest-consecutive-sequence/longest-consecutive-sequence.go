func longestConsecutive(nums []int) int {

    if len(nums)==0{
        return 0
    }

    set := make(map[int]bool)

    for _,num := range nums{
        set[num]=true
    }

    ans:=1

    for k :=range set{
        _,v := set[k+1]
        if v{
            continue;
        }else{
            curans :=1
            prev_key:=k-1

            for set[prev_key]{
                curans++
                prev_key--
            }

            ans = max(ans,curans)
        }
    }

    return ans
}