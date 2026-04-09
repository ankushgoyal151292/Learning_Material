/*
class Node {
public:
    int data;
    Node* next;
    Node* bottom;

    Node(int x) {
        data = x;
        next = NULL;
        bottom = NULL;
    }
};
*/
//TC - N * O(N1 + N2)
// SC - O(N)
class Solution {
  public:
    Node *merging(Node *head1, Node *head2){
        Node *t1 = head1, *t2 = head2;
        Node *dummyNode = new Node(-1);
        Node *curr = dummyNode;
        while(t1 && t2){
            if(t1->data < t2->data){
                curr->bottom = t1;
                curr = t1;
                t1 = t1->bottom;
            }
            else{
                curr->bottom = t2;
                curr = t2;
                t2 = t2->bottom;
            }
            //curr->next = nullptr;
        }
        
        if(t1) curr->bottom = t1;
        else curr->bottom = t2;
       // if(dummyNode->bottom) dummyNode->bottom->next = nullptr;
        Node *ansNode = dummyNode->bottom;
        delete dummyNode;
        return ansNode;
    }
  
    Node *flatten(Node *root) {
        if(!root || root->next == nullptr){
            return root;
        }
        Node *newHead = flatten(root->next);
        return merging(root, newHead);
    }
};
