class Solution {
  public:
    int totalJumps(vector<int> &arr, int x, int y) {
        int jump=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]<=x){
                jump++;
            }
            else {
                int temp =arr[i] - x;
                jump += 1+(temp + (x-y)-1)/(x-y);
            }
        }
        return jump;
    }
};
