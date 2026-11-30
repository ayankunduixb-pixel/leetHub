class Solution {
private:
    vector<int> bruteForce(vector<int>& nums){
        int n=nums.size();
        vector<int> result;
        for(int i=0;i<n;i++){
            if(result.size()==0 || result[0]!=nums[i]){
                int count=0;
                for(int j=0;j<n;j++){
                    if(nums[j]==nums[i]){
                        count++;
                    }
                }
                if(count>n/3){
                    result.push_back(nums[i]);
                }
            }
            if(result.size()==2){
                break;
            }
        }
        return result;
    }

    vector<int> betterApproach(vector<int>& nums) {
        int n=nums.size();
        vector<int> result;
        unordered_map<int,int> mpp;
        int minIndex=(int)((n/3)+1);
        for(int i=0;i<n;i++){
            mpp[nums[i]]+=1;
            if(mpp[nums[i]]==minIndex){
                result.push_back(nums[i]);
            }
            if(result.size()==2){
                break;
            }
        }
        return result;
    }

    vector<int> optimalApproach(vector<int>& nums) {
        // boyer-moore voting algorithm
        int n=nums.size();
        int cnt1=0, cnt2=0;
        int el1=INT_MIN;
        int el2=INT_MIN;
        for(int i=0;i<n;i++){
            if(cnt1==0 && el2!=nums[i]){
                cnt1=1;
                el1=nums[i];
            }
            else if(cnt2==0 && el1!=nums[i]){
                cnt2=1;
                el2=nums[i];
            }
            else if(nums[i]==el1){
                cnt1++;
            }
            else if(nums[i]==el2){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        vector<int> result;
        int count1=0, count2=0;
        for(int i=0;i<n;i++){
            if(nums[i]==el1){
                count1++;
            }
            if(nums[i]==el2){
                count2++;
            }
        }
        int minIndex=(int)(n/3)+1;
        if(count1>=minIndex){
            result.push_back(el1);
        }
        if(count2>=minIndex){
            result.push_back(el2);
        }
        // sort(result.begin(),result.end()); Not required actually if i use it time complexity will increase...
        return result;
    }
public:
    vector<int> majorityElement(vector<int>& nums) {
        // return bruteForce(nums);
        // return betterApproach(nums);
        return optimalApproach(nums);
    }
};