class Solution {
public:
    int partitionString(string s) {
        string o="";int i=0,j=0;
        int n=s.length();int count=0;
        while(i<n){
            j=0;
            while(j<o.length() && o[j]!=s[i] ){
                j++;
            }
                 if(j == o.length()) {
                o += s[i];
            }
            else {
                count++;
                o = "";
                o += s[i];
            }
            i++;
        }
        return count + 1;
    }
};