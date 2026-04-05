/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
    // TC - O(1)
    //SC - O(1)
        ListNode* insertAtHead(ListNode* &head, int X) {
            ListNode *temp = new ListNode(X, head);
            head = temp;
            return head;
        }

  // TC - O(n)
      Node *insertAtEnd(Node *head, int x) {
        Node *temp = head;
        Node *newNode = new Node(x);
        if(!temp) return newNode;
        while(temp->next != nullptr){
            temp = temp->next;
        }
        temp->next = newNode;
        return head;
    }

      //TC - O(n)
      vector<int> printList(Node *head) {
       Node *temp = head;
       vector<int> ans;
        while(temp){
            ans.push_back(temp->data);
            temp = temp->next;
        }    
       return ans; 
    }
};
