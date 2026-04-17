class Solution {
    //priority_queue<int, vector<int>, greater<int>> pq; 
  public:
    vector<int> merge2(vector<int> &arr1, vector<int> &arr2){
        int i = 0, j = 0;
        vector<int> ans;
        while(i < arr1.size() && j < arr2.size()){
            if(arr1[i] < arr2[j]){
                ans.push_back(arr1[i]);
                i++;
            }
            else if(arr2[j] < arr1[i]){
                ans.push_back(arr2[j]);
                j++;
            }
            else{
                ans.push_back(arr2[j]);
                j++;
                ans.push_back(arr1[i]);
                i++;
            }
        }
        
        while(i < arr1.size()){
            ans.push_back(arr1[i]);
            i++;
        }
        while(j < arr2.size()){
            ans.push_back(arr2[j]);
            j++;
        }
        return ans;
    }
    
    vector<int> mergeK(vector<vector<int>> &mat, int index, vector<int> &ans){
        if(index >= mat.size()){
            return ans;
        }
        mergeK(mat, index + 1, ans);
        ans = merge2(mat[index], ans);
        return ans;
    }
    
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        vector<int> ans;
        mergeK(mat, 0, ans);
        return ans;
    }
};
