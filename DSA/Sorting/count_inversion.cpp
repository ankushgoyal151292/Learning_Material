class Solution {
  public:
  void merging(vector<int>& nums,  int start, int end, int &count_inv){
        int mid = (start + end)/2;
        int len1 = mid - start + 1;
        int len2 = end - mid;
        int index0 = 0;
        int index1 = 0;
        vector<int> left, right;
        int itr = start;
        for(int i = 0; i < len1 ; i++){
            left.push_back(nums[itr++]);
        }
        itr = mid + 1;
        for(int i = 0 ; i < len2; i++){
            right.push_back(nums[itr++]);
        }
        itr = start;
       while(index0 < len1 && index1 < len2){
            if(left[index0] <= right[index1]){
                nums[itr++] = left[index0++];
            }
            else{
                nums[itr++] = right[index1++];
                count_inv+= (len1 - index0);
            }
        }


        while(index0 < len1 ){
                nums[itr++] = left[index0++];
        }
         while(index1 < len2 ){
                nums[itr++] = right[index1++];
        }
    }

    void merge_sort(vector<int>& nums,int start, int end, int &count_inv){
        if(start == end){
            return;
        }
        int mid = (start + end)/2;

        merge_sort(nums, start, mid, count_inv);
        merge_sort(nums, mid + 1, end, count_inv);

        merging(nums, start, end, count_inv);
    }
    int inversionCount(vector<int> &arr) {
        int count_inv = 0;
        merge_sort(arr, 0, arr.size() - 1, count_inv);
        return count_inv;
        
    }
};
