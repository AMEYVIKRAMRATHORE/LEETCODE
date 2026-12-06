class Solution {
public:
    int maxProduct(int n) {
        int maxi=INT_MIN;
        int count=0;
        vector<int>a;
        while(n>0){
            int z=n%10;
            count++;
            a.push_back(z);
            n=n/10;
        }
        sort(a.begin(),a.end());
        for(int i=0;i<a.size();i++){
            for(int j=i+1;j<a.size();j++){
                int x=a[i]*a[j];
                if(maxi<x){
                    maxi=x;
                }
            }
        }
        return maxi;
    }
};