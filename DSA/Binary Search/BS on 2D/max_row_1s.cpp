// User function template for C++
class Solution {
  public:
  // Either we can calculate the lower bound of 1's
  // Or Upper bound of 0
  // First occurence of 1's in every row.
  int findFirst1(vector<int> &arr, int k){
      int low = 0;
        int high = arr.size() - 1;
        int ans = arr.size();
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(arr[mid] == k){
                ans = mid;
                high = mid - 1;
            }
            else if(arr[mid] < k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
  }
  
    int rowWithMax1s(vector<vector<int>> &arr) {
        int max_cnt = 0;
        int row_index = -1;
        for(int i = 0; i < arr.size(); i++){
            int cnt_row = (arr[i].size()) - findFirst1(arr[i], 1);
            if(cnt_row > max_cnt){
                max_cnt = cnt_row;
                row_index = i;
            }
        }
        return row_index;
    }
};
