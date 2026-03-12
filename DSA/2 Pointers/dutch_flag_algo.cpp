class Solution {
public:
    void swap(int& a, int& b) {
        int temp = a;
        a = b;
        b = temp;
    }

    void sortColors(vector<int>& nums) {
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;
        //Dutch algo to divide the groups
        //this case is for 3 pointers but for 4 or more pointers or subgroup 
        // we need to take the map of count and accourding to count fill the complete
        // array in ascending order on order of color
        while (mid <= high) {
            //cout<<mid<<low<<high<<endl;
            if (nums[mid] == 0) {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else if (nums[mid] == 1) {
                mid++;
            }
            else if (nums[mid] == 2) {
                swap(nums[high], nums[mid]);
                high--;
            }
        }
    }
};
