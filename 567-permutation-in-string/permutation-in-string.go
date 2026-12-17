func check(f1 [26]int,f2 [26]int) bool{
    for i:=0;i<26;i++{
        if f1[i]!=f2[i]{
            return false
        }
    }
    return true
}


func checkInclusion(s1 string, s2 string) bool {
    var f1 [26]int
    var f2 [26]int

    if len(s1)>len(s2){
        return false
    }
    for _,c := range s1{
        f1[c-'a']++;
    }
    
    r:=0
    for ;r<len(s1);r++{
        f2[s2[r]-'a']++;
    }
    if check(f1,f2)==true {
        return true
    }

    for ;r<len(s2);r++{
        l := r - len(s1)
        f2[s2[l]-'a']--;
        f2[s2[r]-'a']++;
        
        if check(f1,f2)==true {
        return true
        }
    }

    return false;

}