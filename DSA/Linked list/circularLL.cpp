/*
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};
*/
class Solution {
  public:
    Node* insertAtBeginning(Node* tail, int key) {
        Node *temp = tail;
        if(!tail) return nullptr;
        Node *head = tail->next;
        Node *newNode = new Node(key);
        newNode->next = head;
        tail->next = newNode;
        head = newNode;
        return head;
    }

    Node* insert_at_end(Node* head, int x) {
        Node *temp = head;
        if(!head) return head;
        while(temp->next != head){
            temp = temp->next;
        }
        Node *tail = temp;
        Node *newNode = new Node();
        newNode->data = x;
        tail->next = newNode;
        newNode->next = head;
        tail = newNode;
        return head;
    }

    // User function Template for C++
class Solution {
  public:
    Node* insertNodeAtPos(Node* head, int pos, int x) {
        Node *tail = head;
        int count = 1;
        Node *newNode = new Node(x);
        newNode->next = nullptr;
        if(!tail) {
             if(pos != 1){
                 return tail;
             }
             tail = newNode;
             tail->next = newNode;
             return tail;
        }
        Node *curr = tail->next;
        if(pos == 0){
            Node *temp = tail;
            while(temp->next != head){
                temp = temp->next;
            }
            newNode->next = head;
            tail->next = newNode;
            head = newNode;
            return head;
        }
        
        while(curr->next != head){
            if(count == pos){
                tail->next = newNode;
                newNode->next = curr;
                curr = newNode;
                break;
            }
            count++;
            tail = tail->next;
            curr = curr->next;
        }
        return head;
    }
};
};
