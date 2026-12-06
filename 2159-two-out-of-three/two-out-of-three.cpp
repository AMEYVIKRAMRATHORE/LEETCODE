class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        int n=nums1.size()+nums2.size()+nums3.size();
        vector<int>a;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++)
           if(nums1[i]==nums2[j]){
            int flag = 0;
            for(int k=0; k<a.size(); k++) {
             if(a[k] == nums1[i]) {
                flag = 1;
                 break;
                        }
                    }

                    if(flag == 0)
            a.push_back(nums1[i]);
           }
        }
           for(int i=0;i<nums2.size();i++){
            for(int j=0;j<nums3.size();j++)
           if(nums2[i]==nums3[j]){
           int flag = 0;

            for(int k=0; k<a.size(); k++) {
            if(a[k] == nums2[i]) {
             flag = 1;
            break;
             }
          }

                    if(flag == 0)
            a.push_back(nums2[i]);
           }
           }
              for(int i=0;i<nums3.size();i++){
            for(int j=0;j<nums1.size();j++)
           if(nums3[i]==nums1[j]){
            int flag = 0;

             for(int k=0; k<a.size(); k++) {
            if(a[k] == nums3[i]) {
            flag = 1;
            break;
              }
            }

                    if(flag == 0)
            a.push_back(nums3[i]);
           }
           }
        return a;
    }
};