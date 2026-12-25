class Solution {
public:
    string multiply(string num1, string num2) {
        int l=num1.length();
        int m=num2.length();
        vector<int>v(l+m,0);
        //multiply karo last le number
        if(num1 == "0" || num2 == "0")
            return "0";
        for(int i=l-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                 int mul=(num1[i]-'0')*(num2[j]-'0');
                 int sum = mul + v[i+j+1];
                 v[i+j+1] = sum % 10;
                v[i+j] += sum / 10;
            }
        }
        string ans="";
       for(int i = 0; i < v.size(); i++){
           if(!(ans.empty() && v[i] == 0))
         ans += (v[i] + '0');
          }
        return ans;
    }
};