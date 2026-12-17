// class Solution {
// public:
//     int maxNumberOfBalloons(string text) {
//         string target = "balloon";
//         unordered_map<char,int> mpp,required;
//         for(char ch : text){
//             mpp[ch]++;
//         }
//         for(char ch :  target){
//             required[ch]++;
//         }
//         int cnt = INT_MAX;
//         for(auto [ch,freq] : required){
//             cnt = min(cnt,mpp[ch]/freq);
//         }
//         return cnt == INT_MAX ? 0 : cnt;
//     }
// };

class Solution {
public:
    int maxNumberOfBalloons(string text) {

        int freq[26] = {0};
        
        for( char ch : text ){
            freq[ch - 'a']++; 
        }
        
        int b=freq['b'-'a']; 
        int a= freq['a'-'a']; 
        int l= freq['l'-'a']/2; 
        int o= freq['o'-'a']/2; 
        int n =freq['n'-'a'];

        return min({b,a,l,o,n});

    }
};