class Solution {

  public:
    long long countTriplets(int n, long long sum, long long arr[]) {
        std::sort(arr, arr + n);
        long long int count = 0;
        long long int diff = INT_MAX;
        for(int i = 0; i < n -2; i++){
            int l = i + 1;
            int r = n -1;
            while(l < r){
                long long int triplet_sum = arr[i] + arr[l] + arr[r];
                diff = triplet_sum - sum;
                if(triplet_sum >= sum){
                    --r;
                }
                else{
                    // for all l->r if i+l+r < sum the all below r 
                    // are always smaller than sum sor (r-l) and less than sum count
                    
                    count = count + (r - l);
                    l++;
                }
            }
        }
        return count;
    }
};
