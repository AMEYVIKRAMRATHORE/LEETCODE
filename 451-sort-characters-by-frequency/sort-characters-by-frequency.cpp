class Solution {
public:
    string frequencySort(string s) {
        int freq[256]={0};
        int n=s.length();
        int i=0;
        while(i<n){
            freq[s[i]]++;
            i++;
        }
        string k="";
        while(k.length()<n){
        int ch=-1;
        int maxi=0;
         for(int i=0;i<256;i++){
            if(freq[i]>maxi){
             maxi=freq[i];
              ch=i;
           }
         }
           for(int j = 0; j < maxi; j++){
            k+=char(ch);
           }
           freq[ch]=0;
        }
        return k;
    }
};