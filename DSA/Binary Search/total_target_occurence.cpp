class Solution {
  public:
    int first_find(vector<int>& nums, int target){
        int low = 0;
        int high = nums.size() - 1;
        int res = -1;
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(nums[mid] == target){
                res = mid;
                // Runs more left to find another first occurence
                high = mid - 1;
            }
            else if(nums[mid] > target){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return res;
    }

    int last_find(vector<int>& nums, int target){
        int low = 0;
        int high = nums.size() - 1;
        int res = -1;
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(nums[mid] == target){
                res = mid;
                // Runs more right to find another last occurence
                low = mid + 1;
            }
            else if(nums[mid] > target){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return res;
    }
    
    int countFreq(vector<int>& arr, int target) {
       int total = 0;
       int first = first_find(arr, target);
       int last = last_find(arr, target);
       if(first >= 0 && last >= 0){
           total = (last - first + 1);
       }
        return total;
    }
};
