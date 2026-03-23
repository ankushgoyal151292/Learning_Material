class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> result;
        int l = -1;
        int r = nums.size() - 1;
        while((l + 1) <= r){ 
            if(nums[l + 1] < 0){
                ++l;
            }
            if(nums[r] >= 0){
                --r;
            }
        }
        //cout<<l<<r;
        if( l == r){
            r++;   
        }
        // Two pointer taken as one points to first +ve number and another points to previous -ve(last) number
        //  then run both pointer in opposite direction and calculate square.
        while(l >= 0 && r < nums.size() ){
            if(std::abs(nums[l]) > std::abs(nums[r])){
                result.push_back(std::pow(nums[r], 2));
                ++r;
                continue;
            }
            if(std::abs(nums[l]) < std::abs(nums[r])){
                result.push_back(std::pow(nums[l], 2));
                --l;
                continue;
            }
             if(std::abs(nums[l]) == std::abs(nums[r])){
                result.push_back(std::pow(nums[l], 2));
                result.push_back(std::pow(nums[r], 2));
                --l; ++r;
                continue;
            }
        }
        if(l >= 0){
            while(l >= 0){
                result.push_back(std::pow(nums[l], 2));
                l--;
            }
        }
        if(r < nums.size()){
            while(r < nums.size()){
                result.push_back(std::pow(nums[r], 2));
                r++;
            }
        }
       
        return result;
    }
};
