class Solution {

  public:
    // Returns pendulam arrangement of arr[]
    vector<int> pendulumArrangement(vector<int>& arr) {
        vector<int> result;
        if(arr.size() == 0)
            return result;
        bool is_odd{arr.size() % 2};
        std::sort(arr.begin(), arr.end());
        int low = 0;
        int high = arr.size() - 1;
        if(is_odd){
            for(int i = arr.size() - 1; i>= 0; i = i - 2 ){
               result.push_back(arr[i]); 
            }
            for(int i = 1; i <= arr.size() - 1; i =i + 2){
                 result.push_back(arr[i]); 
            }
        }
        else{
            for(int i = arr.size() - 2; i>= 0; i = i - 2 ){
               result.push_back(arr[i]); 
            }
            for(int i = 1; i <= arr.size() - 1; i =i + 2){
                 result.push_back(arr[i]); 
            }
        }
        
        return result;
    }
};
 
