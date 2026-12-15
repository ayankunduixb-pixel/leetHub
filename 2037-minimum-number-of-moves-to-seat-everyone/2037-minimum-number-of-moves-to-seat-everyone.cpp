class Solution {
public:
    int minMovesToSeat(vector<int>& seats, vector<int>& students) {
        int n = seats.size();
        vector<int> pos(101,0);
        for(int i = 0;i<n;i++){
            pos[seats[i]]++;
            pos[students[i]]--;
        }
        int ans = 0;
        int current = 0;
        for(int x : pos){
            ans += abs(current);
            current += x;
        }
        return ans;
    }
};