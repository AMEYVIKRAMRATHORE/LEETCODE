class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=0;
        int count=1;
        while(i<nums.size()-1){
            if(nums[i]==nums[i+1]){
                count++;
             if(count>(nums.size())/2)
            return nums[i];}
            else{
            count=1;}
            i++;
        }
        return nums[i];
    }
};