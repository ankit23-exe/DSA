class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;
        long long rev = 0;
        int dup = x;
        while(dup>0){
            int digi = dup%10;
            dup/=10;
            rev*=10;
            rev+=digi;
        }
        if(rev == x) return true;
        return false;
    }
};