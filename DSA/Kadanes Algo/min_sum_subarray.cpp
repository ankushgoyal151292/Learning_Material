// User function Template for C++

class Solution {
  public:
    int smallestSumSubarray(vector<int>& a) {
        int min_sum = a[0];
        int min_ending = a[0];
        for(int i = 1; i < a.size(); i++){
            min_ending = min(a[i], min_ending + a[i]);
            min_sum = min(min_ending, min_sum);
        }
        return min_sum;
    }
};
