class Solution {
public:
    int bestClosingTime(string customers) {
        int n=customers.length();
        int min=INT_MAX;
        int ans=0;
        int countn=0;
        int county=0;
        vector<int>pre(n+1,0);
        vector<int>suf(n+1,0);
        pre[0]=0;
        for(int i=0;i<n;i++){
                
                 pre[i+1]=(customers[i]=='N')+pre[i];
        }
        for(int i=n-1;i>=0;i--){
                 suf[i]=(customers[i]=='Y')+suf[i+1];
        }
        for(int i=0;i<=n;i++){
            pre[i]=suf[i]+pre[i];
            if(min>pre[i]){
                min=pre[i];
                ans=i;
            }
        }
        return ans;
    }
};