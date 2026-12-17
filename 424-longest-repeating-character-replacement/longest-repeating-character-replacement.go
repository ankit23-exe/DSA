func characterReplacement(s string, k int) int {
    
    max_len:=1
    l :=0
    var freq [26]int
    max_freq :=0
    for r :=0;r<len(s);r++{

        freq[s[r]-'A']++;
        max_freq = max(max_freq,freq[s[r]-'A'])

        for (r-l+1)-max_freq > k{ //while loop stuff
            freq[s[l]-'A']--
            l++
            max_freq =0
            for _,num := range freq{
                max_freq = max(max_freq,num)
            }
            
        }
        if r-l+1 - max_freq <= k{
            max_len = max(max_len, r-l+1)
        }
        
    }






    return max_len
}