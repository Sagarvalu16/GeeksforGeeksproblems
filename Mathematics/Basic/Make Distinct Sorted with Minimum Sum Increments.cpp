class Solution {
  public:
    int minSum(vector<int>& arr) {
        int sum = 0;
        for (int i = 0; i < arr.size() - 1; i++) {
            if (arr[i + 1] <= arr[i]) {
                arr[i + 1] = arr[i] + 1;
            }
            sum += arr[i];
        }
        sum += arr[arr.size() - 1];
        return sum;
    }
};
