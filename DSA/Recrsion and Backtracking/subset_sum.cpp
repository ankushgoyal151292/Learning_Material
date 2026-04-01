class Solution {
  public:
    void subsetSumsRec(vector<int>& nums, int index, int sum, vector<int> &ans){
        if(index >= nums.size()){
            ans.push_back(sum);
            return;
        }
        sum = sum + nums[index];
        ans.push_back(sum);
        subsetSumsRec(nums, index + 1, sum, ans);
        ans.pop_back();
        sum = sum - nums[index];
        subsetSumsRec(nums, index + 1, sum, ans);

    }
    vector<int> subsetSums(vector<int>& nums) {
        vector<int> ans;
        int sum = 0;
        subsetSumsRec(nums,0, sum, ans);
        return ans;
    }
};
