/*
Definition of singly linked list:
class Node{
  public:
    int data;
    Node *next;
    Node() : data(0), next(nullptr) {}
    Node(int x) : data(x), next(nullptr) {}
    Node(int x, Node *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
    // TC - O(1)
    //SC - O(1)
        Node* insertAtHead(Node* &head, int X) {
            Node *temp = new Node(X, head);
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

    // TC- O(n)
    Node *insertPos(Node *head, int pos, int val) {
        int count = 1;
        Node *newNode = new Node(val);
        Node *temp = head;
        if(pos == 1){
            newNode->next = temp;
            head = newNode;
            return head;
        }
        if(pos < 1) return head;
        while(temp && temp->next != nullptr && count < (pos - 1)){
            temp = temp->next;
            count++;
            
        }
        newNode->next = temp->next;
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

    // TC - O(n)
    Node* removeLastNode(Node* head) {
        Node *temp = head;
        if(!head) return head;
        if(!head->next){
            delete head;
            head = nullptr;
            return head;
        }
        while(temp->next->next != nullptr){
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
        return head;
        
    }

     // TC - O(n)
    Node* removeKNode(Node* head, int k) {
      Node *temp = head;
      if(!head) return head;
      if(k == 1){
        head = head->next;
        delete temp;
        return head;
      }

      Node *prev = nullptr;
      int count = 1;
      while(temp != nullptr){
        if(count == k){
          prev->next = temp->next;
          delete temp;
          break;
        }
        count++;
        prev = temp;
        temp = temp->next;
      }
      return head;
    }

      // TC- O(n)
     Node* reverseList(Node* head) {
        Node *temp = head, *prev = nullptr;
        if(!head) return head;
        while(temp != nullptr){
            Node *tail = temp->next;
            temp->next = prev;
            prev = temp;
            temp = tail;
        }
        return prev;
    }
};
