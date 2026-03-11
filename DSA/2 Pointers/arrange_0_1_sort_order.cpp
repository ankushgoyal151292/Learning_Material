class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        // Using two pointers
        int l = 0;
        int r = 1;
        while(r < arr.size()){
            if(arr[l] == 0 || (arr[l] == 0 && arr[r] == 0)){
                l++; r++;
                continue;
            }

            if(arr[l] <= arr[r]){
                r++;
            }
            else if(arr[l] > arr[r]){
               int temp = arr[l];
               arr[l] = arr[r];
               arr[r] = temp;
               l++;
               r++;
            }
            
        }
        
    }
};
