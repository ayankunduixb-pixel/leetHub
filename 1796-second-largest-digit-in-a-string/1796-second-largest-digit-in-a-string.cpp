class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int largest = -1;
        int secondLargest = -1;
        for(auto i : s){
            if(isdigit(i)){
                int digit = i - '0';
                if(digit > largest){
                    secondLargest = largest;
                    largest = digit;
                } else if(digit > secondLargest && digit != largest){
                    secondLargest = digit;
                }
            }
        }
        return secondLargest;
    }
};