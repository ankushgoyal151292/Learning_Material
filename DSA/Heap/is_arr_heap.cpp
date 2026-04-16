class Solution {
public:
    bool heapify(vector<int>& nums, int index){
        int size = nums.size();
        int smallest = index;
        int li = (2*index) + 1;
        int ri = (2*index) + 2;
        if(li < size && nums[li] < nums[smallest]){
            return false;
        }
        if(ri < size && nums[ri] < nums[smallest]){
           return false;
        }
        return true;
    }
    bool isHeap(vector<int>& nums) {
        int size = nums.size();
        bool ans = false;
        // (size - 1)/2 is node index which is not leaf node
        // means running loop for non leaf nodes
        for(int i = (size - 1)/2 ; i >= 0; i--){
            ans = heapify(nums, i);
            if(ans){
                continue;
            }else{
                break;
            }
        }
        return ans;
    }
};
