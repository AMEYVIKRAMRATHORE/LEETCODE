class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int prevone=0,maxi=INT_MIN,n=nums.size();
        for(int i=0;i<k;i++){
            prevone=prevone+nums[i];
        }
        maxi=prevone;
        for(int i=1;i<=n-k;i++){
           prevone=prevone-nums[i-1]+nums[i+k-1];
           maxi=max(prevone,maxi);
    }
    return (double)maxi/k;
    }
};