class Solution {
public:
    bool isPalindrome(string& s,int l,int r){
        while(l <= r && s[l] == s[r])l++,r--;
        return l > r;
    }
    bool validPalindrome(string s) {
        int l = 0;
        int r = s.size() - 1;
        if(isPalindrome(s,l,r))return true;
        while(l <= r && s[l] == s[r])l++,r--;
        return isPalindrome(s,l,r - 1) || isPalindrome(s,l + 1,r);
    }
};