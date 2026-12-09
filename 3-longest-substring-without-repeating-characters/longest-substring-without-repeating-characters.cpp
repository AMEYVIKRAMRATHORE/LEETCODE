class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0,j=0,maxi=0;
        int n=s.length();
        while(j<n){
        for(int k=i;k<j;k++){
            if(s[k]==s[j]){
                i=k+1;
                break;
            }
        }
            maxi=max(maxi,j-i+1);
            j++;
        }
        return maxi;
    }
};