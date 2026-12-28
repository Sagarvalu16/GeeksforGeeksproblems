class Solution {
  public:
    bool isNarcissistic(int n) {
        string s = to_string(n);
         int sum = 0;
        for(char ch : s){
            sum += pow(ch-'0',s.size());
        }
        return sum == n;
    }
};
