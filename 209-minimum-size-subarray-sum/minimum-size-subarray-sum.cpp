class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0,j=0,count=0,mini=INT_MAX;
        int n=nums.size();
        int sum=0;
        while(j<n){
            sum=sum+nums[j];
            count++;
            while(sum>=target){
                mini=min(mini,j-i+1);
                sum=sum-nums[i];
                count--;
                i++;
            }
            j++;
            
        }
        if(mini==INT_MAX){
        return 0;}
        else {
        return mini;}
    }
};