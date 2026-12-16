class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        int size = password.size();
        int lower = 0;
        int upper = 0;
        int digitCount = 0;
        int specialCount = 0;
        for(char ch : password){
            if(islower(ch)){
                lower++;
            }
            else if(isupper(ch)){
                upper++;
            }
            else if(isdigit(ch)){
                digitCount++;
            }
            else if(!isalnum(ch)){
                specialCount++;
            }
        }
        bool adjacency = true;
        for(int i = 1;i<size;i++){
            if(password[i] == password[i-1]){
                adjacency = false;
                break;
            }
        }
        return (size >= 8) && (lower) && (upper) && (digitCount) && (specialCount) && (adjacency);
    }
};