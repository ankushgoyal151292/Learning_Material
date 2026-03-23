class Solution {
  public:
    vector<int> boundaryTraversal(vector<vector<int>>& mat) {
        vector<int> res;
        //Inorder Matrix boundary traversal
        // for(int row = 0; row< mat.size(); row++){
        //     for(int col = 0; col < mat[row].size(); col++){
        //         if((row > 0 && row < (mat.size() - 1)) && (col > 0 && col < (mat[row].size() -1))){
        //             continue;
        //         } 
        //         res.push_back(mat[row][col]);
        //     }
        // }
        
        // TOP ROW
        for(int i = 0; i< mat[0].size(); i++){
            res.push_back(mat[0][i]);
        }
        
        
            // Last column
            for(int i = 1; i< mat.size(); i++){
                res.push_back(mat[i][ mat[0].size() - 1]);
            }
            if(mat.size() > 1){
                // Bottom Row
                for(int i = mat[0].size() -2; i >= 0; i--){
                    res.push_back(mat[mat.size() - 1][i]);
                }
            }
            
            if(mat[0].size() > 1){
                // First column
                for(int i = mat.size() -2; i > 0; i--){
                    res.push_back(mat[i][0]);
                }
            }
         
        return res;
    }
};
