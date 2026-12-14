class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        int original = x;
        long long rev = 0;
        int lastdig = 0;
        while(x>0){
            
            lastdig = x%10;
            
            rev = rev*10 + lastdig;
            x = x/10;
        }
        if(original==rev){
            return true;
        }else{
            return false;
        }
    }
};