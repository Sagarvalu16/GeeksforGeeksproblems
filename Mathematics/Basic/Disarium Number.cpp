class Solution {
  public:
    bool isDisarium(int n) {
        int temp = n;
        int sum = 0;
        int count = to_string(n).size();
        while(temp>0){
            int ld = temp%10;
            temp/=10;
            int mul =1;
            for(int i=1;i<=count;i++){
               mul *= ld; 
            }
            sum += mul;
            count--;
        }
        return sum == n;
    }
};
