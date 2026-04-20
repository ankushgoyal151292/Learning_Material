struct Weight{
    int value;
    int wt;
    Weight() = default;
    Weight(int v, int w){
        value = v;
        wt = w;
    }
};

class Compare{
  public:
  bool operator()(Weight &l, Weight &r){
      double left = l.value/(double)l.wt;
      double right = r.value/(double)r.wt;
      if(left > right){
          return true;
      }
      return false;
  }
};

class Solution {
    
  public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        vector<Weight> nums;
        int total = 0;
        double maxValue = 0;
        for(int i = 0; i < val.size(); i++){
            nums.push_back({val[i], wt[i]});
        }
        sort(nums.begin(), nums.end(), Compare());
        // for(int i = 0; i < val.size(); i++){
        //     cout<<nums[i].value<<" "<<nums[i].wt<<endl;
            
        // }
        
        for(int i = 0; i < val.size(); i++){
            total += nums[i].wt;
            if(total <= capacity){
                maxValue += nums[i].value;
            }
            else{
                maxValue += ((nums[i].value/(double)nums[i].wt) * (capacity - (total - nums[i].wt)));
                break;
            }
        }
        return maxValue;
    }
};
