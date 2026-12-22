// class Solution {
// public:
//     int totalFruit(vector<int>& fruits) {
//         int l = 0,r = 0;
//         int maxLen = 0;
//         unordered_map<int,int> mpp;
//         while(r < fruits.size()){
//             mpp[fruits[r]]++;
//             if(mpp.size() > 2){
//                 mpp[fruits[l]]--;
//                 if(mpp[fruits[l]] == 0){
//                     mpp.erase(fruits[l]);
//                 }
//                 l++;
//             }
//             if(mpp.size() <= 2){
//                 maxLen = max(maxLen,r-l+1);
//             }
//             r++;
//         }
//         return maxLen;
//     }
// };

class Solution {
public:
    int totalFruit(vector<int>& fruits) 
    {
        int f1 = -1, c1 = 0, f2 = -1, c2 = 0;

        int l = 0, r = 0;
        int n = fruits.size();

        int maxcnt = 0;

        while(r < n)
        {
            if(f1 == -1){
                f1 = fruits[r];
                c1++;
            }
            else if(fruits[r] == f1){
                c1++;
            }
            else if(f2 == -1){
                f2 = fruits[r];
                c2++;
            }
            else if(fruits[r] == f2){
                c2++;
            }
            else
            {
                maxcnt = max(maxcnt, c1+c2);
                
                while(l < r && (c1 > 0 && c2 > 0)){
                    if(fruits[l] == f1){
                        c1--;
                    }
                    else{
                        c2--;
                    }
                    l++;
                }

                if(c1 == 0){
                    f1 = fruits[r];
                    c1 = 1;
                }
                else{
                    f2 = fruits[r];
                    c2 = 1;
                }
            }

            r++;
        }
       
        maxcnt = max(maxcnt, c1+c2);

        return maxcnt;
    }
};