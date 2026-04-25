/*

Definition for Binary Tree Node
struct Node
{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int x){
        data = x;
        left = right = NULL;
    }
};
*/

class Solution {
  public:
    void allPaths(Node *root, vector<int> &depth, vector<vector<int>> &ans){
        if(!root) {
            return;
        }
        depth.push_back(root->data);
        if(!root->left && !root->right){
            ans.push_back(depth);
        }
        else{
            allPaths(root->left, depth, ans);
            allPaths(root->right, depth, ans);
        }    
        depth.pop_back();
    }
  
    vector<vector<int>> Paths(Node* root) {
        vector<vector<int>> ans;
        vector<int> depth;
        allPaths(root, depth, ans);
        return ans;
    }
};
