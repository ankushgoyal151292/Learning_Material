/*
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};
*/

class Solution {
  public:
    vector<int> bottomView(Node *root) {
        vector<int> ans;
        if(!root) return ans;
        queue<pair<int, Node *>> q;
        map<int, int> nodeMap;
        q.push({0, root});
        while(!q.empty()){
            pair<int, Node *> qData = q.front();
            q.pop();
            nodeMap[qData.first] = qData.second->data;
            if(qData.second->left) q.push({qData.first - 1, qData.second->left});
            if(qData.second->right) q.push({qData.first + 1, qData.second->right});
        }
        for(auto &itr : nodeMap){
            ans.push_back(itr.second);
        }
        return ans;
    }
};
