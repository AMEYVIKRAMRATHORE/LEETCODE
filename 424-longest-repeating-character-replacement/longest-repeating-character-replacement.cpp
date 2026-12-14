class Solution {
public:
    int characterReplacement(string s, int k) {
        int i=0,j=0,maxi=INT_MIN,ans=0;
        int n=s.length();
        int freq[26]={0};
        while(j<n){
            //iske andar vo likhte hai jo hame chahiye jise ham window ko increase kar shake
            freq[s[j]-'A']++;
            maxi=max(maxi,freq[s[j]-'A']);//jo sabse jyade bar aaya
            while(j-i+1-maxi>k){
                freq[s[i]-'A']--;
                i++; 
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
    }
};