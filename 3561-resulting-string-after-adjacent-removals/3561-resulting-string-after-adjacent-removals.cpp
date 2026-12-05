class Solution {
public:
    bool isAdjacent(char a,char b){
        int diff = abs(a-b);
        return diff == 1 || diff == 25;
    }
    string bruteForceApproach(string s) {
        string st;
        for(char ch : s){
            if(!st.empty() && isAdjacent(st.back(),ch)){
                st.pop_back();
            }
            else{
                st.push_back(ch);
            }
        }
        return st;
    }
    string optimalApproach(string s) {
        int writeIndex = 0;
        for(int readIndex = 0;readIndex < s.size();readIndex++){
            char current = s[readIndex];
            if(writeIndex > 0 && isAdjacent(s[writeIndex-1],current)){
                writeIndex--;
            }
            else{
                s[writeIndex] = current;
                writeIndex++;
            }
        }
        return s.substr(0, writeIndex);
    }
    string resultingString(string s) {
        // return bruteForceApproach(s);
        return optimalApproach(s);
    }
};