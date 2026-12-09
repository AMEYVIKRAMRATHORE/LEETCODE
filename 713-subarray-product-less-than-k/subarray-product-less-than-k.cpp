class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=0) return 0;
        int j=0,i=0,count=0;
        int product=1;
        while(j<nums.size()){
            product=product*nums[j];
            while(product>=k ){
                if(nums.size()>=1 && k==1) return 0;
                product=product/nums[i];
                i++;
            }
            count=count+(j-i+1);
            j++;
        }
        return count;
    }
};