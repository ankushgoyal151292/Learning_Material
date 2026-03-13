class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int low = 0;
        int high = k -1;
        long int sum = 0;
        long int max_sum = INT_MIN;
        // Sum of the k size window
        for(int i = low; i <= high; i++) {
            sum = sum + arr[i];
        }
        //slide the k size window with sum and find max sum
        // NOTE: finding max take result = INT_MIN
        // and finding min take result = INT_MAX
        while(high < arr.size()){
            max_sum = max(max_sum, sum);
            low++; high++;
            if(high > arr.size()){
                return max_sum;
            }
            sum = sum - arr[low -1] + arr[high];
        }
        
        return max_sum;
    }
};
