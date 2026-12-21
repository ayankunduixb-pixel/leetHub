class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        long rev=0;
        int temp=x;
        if((rev>INT_MAX/10)||(rev<INT_MIN/10)){
            return false;
        }
        while(x!=0){
            int rem=x%10;
            rev=(rev*10)+rem;
            x/=10;
        }
        return rev==temp;
    }
};