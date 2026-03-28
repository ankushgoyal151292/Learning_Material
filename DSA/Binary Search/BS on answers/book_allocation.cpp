class Solution {
  public:
    int noOfPages(vector<int> &arr, int pages){
        int cnt_st = 1;
        int last = 0;
        for(int i = 0; i < arr.size(); i++){
            if(arr[i] + last <= pages){
                last += arr[i];
            }
            else{
                cnt_st++;
                last = arr[i];
            }
        }
        return cnt_st;
        //if(cnt_st <= k) return true
        //else return false;
    }
  
    int findPages(vector<int> &arr, int k) {
        // code here
        if(arr.size() < k) return -1;
        int sum = 0;
        int maxi = INT_MIN;
        for(int i = 0; i < arr.size(); i++){
            sum += arr[i];
        }
        for(int i = 0; i < arr.size(); i++){
            maxi = max(maxi,arr[i]);
        }
        //if(k == 1) return mini; //return minimum
        int low = maxi, high = sum;
        int ans = -1;
        while(low <= high){
            int mid = low + ((high - low)/2);
            int min_page = noOfPages(arr, mid);
            if(min_page <= k){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};
