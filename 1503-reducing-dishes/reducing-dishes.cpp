class Solution {
public:
    int maxSatisfaction(vector<int>& satisfaction) {
        int n=satisfaction.size();
        vector<int>suff(n+1,0);
        sort(satisfaction.begin(),satisfaction.end());
        for(int i=n-1;i>=0;i--){
           suff[i]=suff[i+1]+satisfaction[i];
        }
        //ab ham positive number kahatak aa rahe hai vo nikalenge
        int idx=-1;
        for(int i=0;i<n;i++){
            if(suff[i]>0){
            idx=i;
            break;}
        }
        if(idx==-1)
        return 0;
        int x=1;
        int maxsum=0;
        for(int i=idx;i<n;i++){
            maxsum=maxsum+satisfaction[i]*x;
            x++;
        }
        return maxsum;
    }
};