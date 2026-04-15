class Solution {
  public:
    bool isABKnows(vector<vector<int>>& mat, int a, int b){
        if(mat[a][b] == 1){
            return true;
        }
        return false;
    }
  
    int celebrity(vector<vector<int>>& mat) {
        stack<int> st;
        int len = mat.size();
        // push row/col on to the stack
        for(int i = 0; i < len; i++){
            st.push(i);
        }
        
        // check for 2 at a time weather they know each other or not
        while(st.size() > 1){
            int a = st.top(); st.pop();
            int b = st.top(); st.pop();
            
            if(isABKnows(mat,a,b)){
                st.push(b); // push b because a know b so a is not celebrity
            }else{
                st.push(a);
            }
        }
        int candidate = st.top();
        
        // Verify candidate row and col
        // row = 0s except diagonal and col = 1s except diagonal
        
        int zeroCount = 0, oneCount = 0;
        for(int i = 0; i < len; i++){
            // Check row
            if(mat[candidate][i] == 0 && candidate != i){
                zeroCount++;
            }
            // Check col
            if(mat[i][candidate] == 1 && candidate != i){
                oneCount++;
            }
        }
        if(zeroCount == (len - 1) && oneCount == (len - 1)){
            return candidate;
        }
        return -1;
    }
};
