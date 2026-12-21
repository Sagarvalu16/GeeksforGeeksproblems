class Solution {
  public:
    int gcd(vector<int>& arr) {
       bool flag = true;
        for(int i=0;i<arr.size();i++){
           for(int j=0;j<arr.size();j++){
               if(arr[j]%arr[i] != 0) {
                   flag = false;
                   break;
               }
           } 
           if(flag) return arr[i];
        }
        return 1;
    }
};
