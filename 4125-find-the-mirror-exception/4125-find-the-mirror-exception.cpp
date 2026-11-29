class Solution {
public:
    int reverseNum(int n){
        int rev = 0;
        while(n>0){
            int rem = n % 10;
            rev = (rev*10)+rem;
            n /= 10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int ans = -1;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            int temp = nums[i];
            bool found = false;
            for(int j = 0;j<n;j++){
                if(reverseNum(temp) == nums[j]){
                    found = true;
                    break;
                }
            }
            if(!found){
                ans = temp;
            }
        }
        return ans;
    }
};