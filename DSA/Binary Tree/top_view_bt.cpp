/*
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> topView(Node *root) {
        vector<int> ans;
        if(!root) return ans;
        map<int,  Node *> nodeMap;
        queue<pair<int, Node *>> q;
        q.push({0, root});
        while(!q.empty()){
            pair<int, Node *> qData = q.front();
            q.pop();
            auto itr = nodeMap.find(qData.first);
            if(itr == nodeMap.end()){
                nodeMap[qData.first] = qData.second;
            }
            if(qData.second->left) 
                q.push({qData.first - 1, qData.second->left});
            if(qData.second->right) 
                q.push({qData.first + 1, qData.second->right});
        }
        for(auto &itr : nodeMap){
            ans.push_back(itr.second->data);
            //cout<<itr.first << " "<< itr.second->data;
        }
        return ans;
    }
};
