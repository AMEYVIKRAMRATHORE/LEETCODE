class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        sort(arr.begin(),arr.end());
        int i=0;
        int count=1;
        vector<int>freq;
        for(int i=0;i<arr.size()-1;i++){
            if(arr[i]!=arr[i+1]){
                freq.push_back(count);
                count=1;
            }
            if(arr[i]==arr[i+1]){
                count++;
            }
        }
        freq.push_back(count);
        sort(freq.begin(),freq.end());
        int unique=freq.size();
        int j=0;
        while(j<freq.size()){
            if(k>=freq[j]){
                k=k-freq[j];
                unique--;
            }
            else{
                break;
            }
         j++;
        }
        return unique;
    }
};