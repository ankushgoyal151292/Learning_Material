class Solution {
  public:
    bool func(int n,vector<int>& arr){
        if(n >= arr.size() - 1){
            return true;
        }
        
        int curr = arr[n];
        int next = arr[n + 1];
        if(curr > next)
            return false;
        func(n+1, arr);
    }
    
    bool isSorted(vector<int>& arr) {
        return func(0, arr);
    }
};
