class Solution {
public:
    string decodeMessage(string key, string message) {
        int n = key.size();
        vector<char> temp(26,'.');
        char y = 'a';
        for(int i = 0;i<n;i++){
            if(key[i] == ' ') continue;
            if(temp[key[i] - 'a'] == '.'){
                temp[key[i] - 97] = y;
                y++;
            }
        }

        string s = "";
        for(int i = 0;i<message.length();i++){
            if(message[i] == ' ') s += ' ';
            else{
                s += temp[message[i] - 97];
            }
        }
        return s;
    }
};