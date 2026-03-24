class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        // Find the maximum element position and then sebstract with base index
        // then we get the k no of times the array rotated
        // Using binary search we will get the max pos
        int low = 0;
        int high = arr.size() - 1;
        int res = -1;
        int k = 0;
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(arr[mid] <= arr[arr.size() - 1]){
                high = mid - 1;
            }
            else{
                // max pos
                res = mid;
                low = mid + 1;
            }
        }
        if(res >= 0){
            k = (res + 1);
        }
        return k;
        
    }
};
