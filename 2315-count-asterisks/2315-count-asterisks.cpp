class Solution {
public:
    int countAsterisks(string s) {
        int cnt = 0;
        int cntOfBar = 0;
        for(char ch : s){
            if(cntOfBar % 2 == 0 && ch == '*'){
                cnt++;
            }else if(ch == '|'){
                cntOfBar++;
            }
        }
        return cnt;
    }
};