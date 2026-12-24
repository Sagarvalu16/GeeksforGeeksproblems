class Solution {
  public:
    int decimalEquivalent(string &s, int b) {
        int sum =0;
        for(int i=s.size()-1;i>=0;i--){
            int ld = 0;
            if(s[i]<58) ld = int(s[i] -'0');
            if(s[i]>=64) ld = int(s[i]-'A'+10);
            int mul =1;
            for(int j=1;j<=s.size()-i-1;j++){
                mul *= b;
            }
            sum += mul*ld;
            
        }
        return sum;
    }
};
