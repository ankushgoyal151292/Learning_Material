class Solution {
  public:
  
    int noOfCows(vector<int> &stalls, int distance){
        int cnt_cows = 1;
        int last = stalls[0];
        for(int i = 1; i < stalls.size(); i++){
            if(stalls[i] - last >= distance){
                cnt_cows++;
                last = stalls[i];
            }
        }
        return cnt_cows;
    }
    
    int aggressiveCows(vector<int> &stalls, int k) {
        // Max possible ditance between 2 cows is (arr[n-1] - arr[0])
        // we need to sort it first
        
        sort(stalls.begin(), stalls.end()); // nlogn
        int low = 1;
        int high = stalls[stalls.size() - 1] - stalls[0];
        int ans = -1;
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(noOfCows(stalls, mid) >= k){
                ans = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }
};
