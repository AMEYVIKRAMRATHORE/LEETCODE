class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> runningSum(nums.size());
         runningSum[0]=nums[0];
         int sum=runningSum[0];
        for(int i=1;i<nums.size();i++){
            runningSum[i]=sum+nums[i];
            sum=runningSum[i];
        }
        return runningSum;
    }
};