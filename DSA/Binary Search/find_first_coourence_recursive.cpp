// User function Template for C++
class Solution {
  public:
    // Recursive approach
    int find_first_occurence(vector<int>& arr, int target, int low, int high, int &res){
        if(low > high){
            return res;
        }
        int mid = low + ((high - low)/2);
        if(arr[mid] >= target){
            res = mid;
            // store result and find in left or first occurence of >= target
            find_first_occurence(arr, target, low, mid -1, res);
        }
        else{
            find_first_occurence(arr, target, mid + 1, high, res);
        }
        return res;
    }
  
    int findCeil(vector<int>& arr, int x) {
        int res = -1;
        return find_first_occurence(arr, x, 0, arr.size() - 1, res);
        // Iterative Approach
        /*int low = 0;
        int high = arr.size() - 1;
        int res = -1;
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(arr[mid] >= x){
                res = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return res;*/
    }
};
