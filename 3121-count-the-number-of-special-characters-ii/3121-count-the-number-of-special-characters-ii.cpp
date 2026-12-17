class Solution {
public:
    int numberOfSpecialChars(string word) {
        int n = word.size();
        vector<int> lower(26, 0);

        int cnt = 0;
        for(char ch : word){
            if(ch >= 'a' && ch <= 'z'){
                int idx = ch - 'a';

                if(lower[idx] == 2){
                    cnt--;
                    lower[idx] = -1;
                } else if(lower[idx] == 0){
                    lower[idx] = 1;
                }
            }
            else{
                int idx = ch - 'A';
                if(lower[idx] == 1){
                    cnt++;
                    lower[idx] = 2;
                } else if(lower[idx] == 0){
                    lower[idx] = -1;
                }
            }
        }
        return cnt;
    }
};