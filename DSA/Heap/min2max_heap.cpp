// User function Template for C++

class Solution {
  public:
    void heapify(vector<int> &nums, int index){
        int size = nums.size();
        int largest = index;
        int li = 2*index + 1;
        int ri = 2 * index + 2;
        if(li < size && nums[li] > nums[largest]){
            largest = li;
        }
        if(ri < size && nums[ri] > nums[largest]){
            largest = ri;
        }
        if(largest != index){
            swap(nums[largest], nums[index]);
            heapify(nums, largest);
        }
    }

    void convertMinToMaxHeap(vector<int> &arr, int N) {
        int size = arr.size();
        for(int i = (size - 1)/2; i >=0 ; i--){
            heapify(arr, i);
        }
    }
};
