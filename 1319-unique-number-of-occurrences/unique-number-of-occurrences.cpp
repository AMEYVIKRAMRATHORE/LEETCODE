class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int freq[2001]={0};
        for(int i=0;i<arr.size();i++){
            freq[arr[i]+1000]++;
        }
        bool flag=false;
        int count[2001]={0};
        for(int i=0;i<2001;i++){
            if(freq[i]>0){
                count[freq[i]]++;
            if(count[freq[i]]>1){
             return false;
        }
            }
        }
        return true;
    }
};