class Solution {
  public:
    bool checkDigitSums(string s) {
        int osum =0;
        int esum =0;
        for(int i=0;i<s.size();i++){
            if((i+1)%2 == 0){
                esum += int(s[i] - '0');
            }
            else{ 
                osum +=int(s[i] - '0');
            }
        }
        return (osum == esum);
    }
};
