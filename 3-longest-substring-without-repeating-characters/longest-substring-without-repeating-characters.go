func lengthOfLongestSubstring(s string) int {

	if len(s) == 0 {
		return 0
	}
	freq := make(map[byte]int)

	l := 0
	ans := 1
	for r := 0; r < len(s); r++ {
		curans := 0
		val, _ := freq[s[r]]
		if val > 0 {
			for s[l] != s[r] {

				delete(freq, s[l])
				l++

			}
			delete(freq, s[l])
			l++
		}
		freq[s[r]]++
		curans = r - l + 1
		ans = max(curans, ans)
	}

	return ans

}