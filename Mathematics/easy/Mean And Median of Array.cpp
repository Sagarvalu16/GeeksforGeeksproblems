class Solution {
  public:
    int mean(vector<int>& arr) {
        int sum;
        for(int i=0;i<arr.size();i++){
            sum += arr[i];
        }
        return sum/arr.size();
    }

    int median(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int size = arr.size();
        if(arr.size()%2==0){
            return(arr[size/2] + arr[(size/2)-1])/2; 
        }
        else return arr[size/2];
    }
};
