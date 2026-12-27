class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }

        long long reverse =0;
        int orgx=x;
        while(x>0){
            int digits = x%10;
            reverse = (reverse*10)+ digits;
            x /= 10;
        }
        return reverse == orgx;
    }
};