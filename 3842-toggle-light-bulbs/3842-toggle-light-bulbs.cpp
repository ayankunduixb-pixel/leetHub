class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp(101,0);
        int n = bulbs.size();
        for(int i = 0;i<n;i++){
            if(temp[bulbs[i]] == 0){
                temp[bulbs[i]] += 1;
            } else if(temp[bulbs[i]] == 1){
                temp[bulbs[i]] -= 1;
            }
        }
        vector<int> result;
        for(int i = 1;i<=100;i++){
            if(temp[i] == 1){
                result.push_back(i);
            }
        }
        return result;
    }
};