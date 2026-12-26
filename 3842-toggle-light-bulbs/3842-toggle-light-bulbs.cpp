class Solution {
public:
    vector<int> Approach1(vector<int>& bulbs) {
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
    vector<int> Approach2(vector<int>& bulbs) {
        vector<bool> arr(101,0);
        for(int &bulb : bulbs){
            arr[bulb] = !arr[bulb];
        }
        vector<int> result;
        for(int i =1;i<= 100;i++){
            if(arr[i]){
                result.push_back(i);
            }
        }
        return result;
    }
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // return Approach1(bulbs);
        return Approach2(bulbs);
    }
};