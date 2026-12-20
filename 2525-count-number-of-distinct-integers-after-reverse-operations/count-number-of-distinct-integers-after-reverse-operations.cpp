class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        vector<int>a;
        vector<int>z;
        int j=0;
        int rev=0;
        int n;
        for(int i=0;i<nums.size();i++){
            rev=0;
            n=nums[i];
            while(n > 0) {
              int digit = n % 10;
               rev = rev * 10 + digit;
               n = n / 10;
               }
               a.push_back(rev);
        }
        for(int i=0;i<nums.size();i++){
              z.push_back(nums[i]);
           z.push_back(a[i]);
        }
         sort(z.begin(), z.end());
        int count = 0;
        for(int i = 0; i < z.size(); i++) {
            if(i == 0 || z[i] != z[i-1]) {
                count++;
            }
        }
        return count;
    }
};