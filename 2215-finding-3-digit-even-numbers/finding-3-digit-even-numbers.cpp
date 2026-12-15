class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& p) {
        vector<int>ans;
        bool used[1000]={false};
        for(int i=0;i<p.size();i++){
            if(p[i]==0)continue;
            for(int j=0;j<p.size();j++){
                if(i==j)continue;
                for(int k=0;k<p.size();k++){
                    if(i==k || j==k) continue;
                    if(p[k]%2!=0) continue;
                    int num=p[i]*100+p[j]*10+p[k];
                    if(!used[num]){
                        ans.push_back(num);
                        used[num]=true;
                    }
                }
            }
        }
         sort(ans.begin(), ans.end());
        return ans;
    }
};