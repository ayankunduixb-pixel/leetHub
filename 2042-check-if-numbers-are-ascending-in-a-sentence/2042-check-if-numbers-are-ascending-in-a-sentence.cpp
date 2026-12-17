class Solution {
public:
    bool areNumbersAscending(string s) {
        int n = s.size();
        int prev = -1;
        for(int i = 0;i<n;i++){
            if(isdigit(s[i])){
                int currDigit = 0;
                
                while(i < n && isdigit(s[i])){
                    currDigit = currDigit * 10 + (s[i] - '0');
                    i++;
                }
                if(currDigit <= prev){
                    return false;
                }

                prev = currDigit;
            }
        }
        return true;
    }
};