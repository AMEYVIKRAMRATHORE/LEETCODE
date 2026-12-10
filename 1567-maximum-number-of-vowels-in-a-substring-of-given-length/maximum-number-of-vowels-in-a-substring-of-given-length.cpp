class Solution {
public:
    int maxVowels(string s, int k) {
        int i=0,j=0,maxi=INT_MIN,count=0;
        int n=s.length();
        while(j<n){
           if(s[j]=='a' ||s[j]=='e'||s[j]=='i'||s[j]=='o'||s[j]=='u' )
           count++;
           if((j-i+1)==k){
            maxi=max(maxi,count);
             if(s[i]=='a' || s[i]=='e'||s[i]=='i'||
                  s[i]=='o'||s[i]=='u')
            count--;
            i++;
           }
           j++;
        }
        return maxi;
    }
};