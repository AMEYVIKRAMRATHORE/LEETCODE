class Solution {
public:
    int pivotInteger(int n) {
        vector<int> arr(n);
        arr[0] = 1;
        for(int i = 1; i < n; i++) {
            arr[i] = arr[i-1] + (i+1);
        }
        for(int i = 0; i < n; i++) {
            int left = arr[i];
            int right = arr[n-1] - arr[i] + (i+1);
            if(left == right) {
                return i+1;
            }
        }
        return -1;
    }
};