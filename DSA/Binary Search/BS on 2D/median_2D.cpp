
class Solution {
  public:
    int upperBound(vector<int> &mat, int n, int m, int element){
        int low = 0, high = m - 1, ans = n;
        while(low <= high){
            int mid = low + ((high - low)/2);
            if(mat[mid] > element){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        //cout<<element <<" : "<<ans<<endl;
        return low;
    }
  
    int countSmaller(vector<vector<int>> &mat, int n, int m, int element){
        int count = 0;
        for(int i = 0; i < n; i++){
            count += upperBound(mat[i], n, m, element);
        }
        return count;
    }
  
    int median(vector<vector<int>> &mat) {
        int n = mat.size();
        int m = mat[0].size();
        int maxi = INT_MIN;
        int mini = INT_MAX;
        for(int i = 0; i < n; i++){
            mini = min(mini, mat[i][0]);
            maxi = max(maxi, mat[i][m - 1]);
        }
        
        int low = mini, high = maxi, ans = -1;
        int required = (n*m)/2;
        //cout<<"req"<<required<<endl;
        while(low <= high){
            int mid = low + ((high - low)/2);
            int smaller_ele = countSmaller(mat, n,m, mid);
            //cout<<"main"<<mid <<" "<< smaller_ele<<endl;
            if(smaller_ele <= required){
                ans = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return low;
    }
};
