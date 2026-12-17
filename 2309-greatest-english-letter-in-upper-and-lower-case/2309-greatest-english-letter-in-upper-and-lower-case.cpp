class Solution {
public:
    string greatestLetter(string s) {
        int n = s.size();
        vector<int> vec(58,0);
        for(char ch : s){
            vec[ch - 'A']++;
        }
        for(int i = 57; i >= 32;i--){
            if(vec[i] > 0 && vec[i - 32] >0){
                return string(1, char('A' + i - 32));
            }
        }
        return "";
    }
};